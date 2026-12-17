-- Round 2 Q1 — SQL: contacts + notification system; index types; stored proc; backup/recovery
-- CONCEPTS: DDL/DML, PRIMARY KEY, UNIQUE, FOREIGN KEY, INDEX (B-tree default, UNIQUE,
--   FULLTEXT, COMPOSITE), STORED PROCEDURE (precompiled, reusable), BACKUP types
--   (full/differential/incremental) + RECOVERY (point-in-time via logs).

-- ============ ASKED: store user contact numbers + send notifications ============
CREATE TABLE users (
    user_id INT AUTO_INCREMENT PRIMARY KEY,
    user_name VARCHAR(100) NOT NULL,
    contact_number VARCHAR(15) NOT NULL UNIQUE,   -- UNIQUE prevents duplicate numbers
    created_at TIMESTAMP DEFAULT CURRENT_TIMESTAMP,
    INDEX idx_contact (contact_number)            -- B-tree index: fast lookup by number
);

CREATE TABLE notifications (
    notif_id INT AUTO_INCREMENT PRIMARY KEY,
    user_id INT NOT NULL,
    message VARCHAR(500) NOT NULL,
    status ENUM('pending','sent','failed') DEFAULT 'pending',
    sent_at TIMESTAMP NULL,
    FOREIGN KEY (user_id) REFERENCES users(user_id) ON DELETE CASCADE,
    INDEX idx_status (status)                     -- fast "pending notifications" scan
);

-- Fetch all pending notifications with contact numbers (the "send" query):
SELECT n.notif_id, u.user_name, u.contact_number, n.message
FROM notifications n
JOIN users u ON u.user_id = n.user_id
WHERE n.status = 'pending';

-- ============ ASKED: what is an index + types ============
-- Index = auxiliary B-tree so WHERE/JOIN/ORDER BY seeks instead of full table scan.
-- Types: (1) PRIMARY (clustered, unique, one/table), (2) UNIQUE (no dupes),
-- (3) COMPOSITE (col1,col2 — leftmost-prefix rule), (4) FULLTEXT (text search),
-- (5) (Postgres) GIN/GiST, partial, covering. Cost: slower writes + disk space.
CREATE UNIQUE INDEX uq_users_contact ON users(contact_number);
CREATE INDEX idx_notif_user_status ON notifications(user_id, status); -- composite

-- ============ ASKED: stored procedure ============
-- Precompiled named block stored in DB; params IN/OUT; reduces round-trips, enforces logic.
DELIMITER //
CREATE PROCEDURE queue_notification(IN p_user_id INT, IN p_msg VARCHAR(500))
BEGIN
    INSERT INTO notifications(user_id, message) VALUES (p_user_id, p_msg);
    SELECT LAST_INSERT_ID() AS queued_id;
END //
DELIMITER ;
-- CALL queue_notification(1, 'Your OTP is 4821');

A stored procedure is a named set of SQL statements saved inside the database that you can execute whenever you need it.

Think of it like a function in programming: instead of writing the same SQL queries repeatedly, you define the logic once and call it whenever needed.

## 1. Understanding your example

Let's break down your code step by step.

### Step 1: Create the stored procedure

sql
```
DELIMITER //

CREATE PROCEDURE queue_notification(
    IN p_user_id INT,
    IN p_msg VARCHAR(500)
)
BEGIN
    INSERT INTO notifications(user_id, message)
    VALUES (p_user_id, p_msg);

    SELECT LAST_INSERT_ID() AS queued_id;
END //

DELIMITER ;
```

`DELIMITER //`

Normally, MySQL uses `;` to identify the end of a statement. But your procedure contains multiple SQL statements that end with semicolons.

Changing the delimiter to `//` tells MySQL to treat `//` as the end of the entire procedure definition, so the semicolons inside the procedure don't prematurely terminate it.

After creating the procedure, `DELIMITER ;` restores the normal delimiter.

`CREATE PROCEDURE queue_notification(...)`

Creates a stored procedure named `queue_notification` in the database.

`IN p_user_id INT` and `IN p_msg VARCHAR(500)`

These are input parameters passed to the procedure.

- `p_user_id`: the ID of the user who should receive the notification.
- `p_msg`: the notification message, up to 500 characters.

`IN` means the procedure receives a value from the caller.

`BEGIN ... END`

Defines the body of the procedure — the SQL statements that execute when you call it.

### Step 2: Insert the notification

sql
```
INSERT INTO notifications(user_id, message)
VALUES (p_user_id, p_msg);
```

Suppose you call the procedure with user ID `1` and message `"Your order is shipped"`.

The procedure executes the equivalent of:

sql
```
INSERT INTO notifications(user_id, message)
VALUES (1, 'Your order is shipped');
```

A new notification is inserted into the table.

### Step 3: Return the generated ID

sql
```
SELECT LAST_INSERT_ID() AS queued_id;
```

In MySQL, `LAST_INSERT_ID()` returns the most recently generated `AUTO_INCREMENT` ID for the current database connection.

For example, if the inserted notification receives ID `105`, the procedure returns:

| queued\_id |
| --- |
| 105 |

The caller can use this ID to identify the newly created notification.

## 2. How do you execute it?

sql
```
CALL queue_notification(1, 'Your order is shipped');
```

The execution flow is:

Application / Caller

CALL queue\_notification(1, 'Your order is shipped')

Stored Procedure

Receives the input parameters

INSERT INTO notifications

Creates the notification record

Return result

Returns the generated notification ID

The application can call the procedure whenever it needs to queue a notification without repeating the SQL implementation.

## 3. What are IN, OUT, and INOUT parameters?

Stored procedures can accept input values and return values through parameters.

| Parameter | Purpose | Example |
| --- | --- | --- |
| `IN` | Receives a value | User ID |
| `OUT` | Sends a value back to the caller | Generated notification ID |
| `INOUT` | Receives a value and can modify it | Updated counter |

Your example uses `IN` parameters and returns the ID through a `SELECT` result set.

You could instead use an `OUT` parameter:

sql
```
DELIMITER //

CREATE PROCEDURE queue_notification(
    IN p_user_id INT,
    IN p_msg VARCHAR(500),
    OUT p_queued_id INT
)
BEGIN
    INSERT INTO notifications(user_id, message)
    VALUES (p_user_id, p_msg);

    SET p_queued_id = LAST_INSERT_ID();
END //

DELIMITER ;
```

Call it like this:

sql
```
CALL queue_notification(
    1,
    'Your order is shipped',
    @queued_id
);

SELECT @queued_id;
```


Now the generated ID is assigned to the MySQL session variable `@queued_id`.

## 4. Why use stored procedures?

- Reusability: Write the SQL logic once and call it many times.
- Centralized business logic: Keep important database operations in one place.
- Permissions: You can grant permission to execute a procedure without necessarily granting direct access to every underlying table.
- Potential efficiency: Procedures can reduce repeated client-server round trips when multiple SQL statements are executed together.

One clarification: a stored procedure is not necessarily precompiled in the same way as a compiled programming-language function, and it does not automatically make every query faster.

## 5. Stored procedure vs normal SQL query

| Normal SQL | Stored procedure |
| --- | --- |
| You send the SQL statements directly | You call a named procedure |
| Logic may be repeated in the application | Logic is defined once in the database |
| Multiple statements may require multiple round trips | Multiple statements can run within one procedure call |
| Application often manages the sequence | Procedure controls the sequence |

Interview answer: A stored procedure is a named collection of SQL statements stored in the database and executed using a command such as `CALL`. It supports parameters, reusable database logic, and controlled access to database operations.

-- ============ ASKED: backup & recovery ============
-- BACKUP: FULL (whole DB, weekly) + DIFFERENTIAL (since last full) / INCREMENTAL (since
-- last backup). Store offsite, test restores.
-- RECOVERY: restore last FULL + replay binary/WAL logs to a point-in-time (PITR).
-- MySQL: mysqldump --single-transaction --routines --triggers mydb > full.sql
--        + mysqlbinlog for PITR. Postgres: pg_basebackup + WAL archiving.

## Database Backup & Recovery (Short Explanation)

Backup means creating a copy of your database so you can restore it if data is lost, corrupted, or deleted.

### 1. Types of backup

- Full backup: Copies the entire database.
- Differential backup: Copies changes made since the last full backup.
- Incremental backup: Copies changes made since the last backup of any type.

Example: Full backup on Sunday, then daily backups of changes.

### 2. Recovery

Recovery means restoring the database from backups after a failure.

Point-in-Time Recovery (PITR) lets you restore the database to a specific time, such as just before someone accidentally deleted important records.

Typical process: Restore the full backup → replay database logs → reach the desired time.

### 3. Commands to remember

MySQL:

bash
```
mysqldump --single-transaction --routines --triggers mydb > full.sql
```

Creates a logical SQL backup of the database, including routines and triggers.

Use `mysqlbinlog` to process binary logs for point-in-time recovery.

PostgreSQL:

- `pg_basebackup` — creates a physical backup.
- WAL archiving — saves database change logs used for recovery.

### 4. Best practices

- Keep backups offsite or in separate storage.
- Automate backups regularly.
- Test restoring backups to ensure they work.

Interview tip: Backup protects your data; recovery brings it back. PITR uses backups and database logs to recover data to a specific point in time.

-- ============ RELATED Q1: second-highest contact (interview follow-up style) ====
-- SELECT MAX(contact_number) ... WHERE contact_number < (SELECT MAX(...) ...) — or:
-- SELECT DISTINCT contact_number FROM users ORDER BY contact_number DESC LIMIT 1 OFFSET 1;

-- ============ RELATED Q2: notification counts per user (GROUP BY + JOIN) ========
-- SELECT u.user_name, COUNT(n.notif_id) AS total, SUM(n.status='sent') AS sent
-- FROM users u LEFT JOIN notifications n ON n.user_id=u.user_id GROUP BY u.user_id;

-- ============ RELATED Q3: prevent duplicate pending message (upsert guard) ======
-- INSERT INTO notifications(user_id,message) SELECT 1,'Hi'
-- WHERE NOT EXISTS (SELECT 1 FROM notifications WHERE user_id=1 AND message='Hi' AND status='pending');
