# Round 4 — SQL joins + Book-trilogy RDBMS + keys + CN + HR (ASKED)

## ASKED: what are joins? (concept: combine rows on matching keys)
- INNER: only matches. LEFT: all left + matched right (NULL if none). RIGHT: mirror.
- FULL OUTER: all from both. CROSS: cartesian product. SELF: table joins itself.
```sql
SELECT b.title, a.name FROM books b INNER JOIN authors a ON a.id=b.author_id;
SELECT u.name, COUNT(l.loan_id) FROM users u LEFT JOIN loans l ON l.user_id=u.id GROUP BY u.id;
```

## ASKED: book trilogy RDBMS (she picked a trilogy — design below, LoTR-style)
**Concept:** entities → tables, relationships → FKs, M:N → junction table.
```sql
CREATE TABLE authors(author_id INT PRIMARY KEY, name VARCHAR(100));
CREATE TABLE series(series_id INT PRIMARY KEY, series_name VARCHAR(100));
CREATE TABLE books(book_id INT PRIMARY KEY, series_id INT, title VARCHAR(150),
  volume_no INT, published_year INT,
  FOREIGN KEY(series_id) REFERENCES series(series_id));
CREATE TABLE readers(reader_id INT PRIMARY KEY, name VARCHAR(100), email VARCHAR(100) UNIQUE);
CREATE TABLE loans(loan_id INT PRIMARY KEY, book_id INT, reader_id INT, loan_date DATE,
  FOREIGN KEY(book_id) REFERENCES books(book_id),
  FOREIGN KEY(reader_id) REFERENCES readers(reader_id));
```
**Keys (ASKED how used):** PRIMARY (unique row id), FOREIGN (referential link),
UNIQUE (no dupe email), COMPOSITE (book_id+reader_id+loan_date), CANDIDATE/SUPERKEY theory line.
**Joins on it (ASKED):** all books in trilogy with loan counts:
```sql
SELECT s.series_name, b.volume_no, b.title, COUNT(l.loan_id) AS times_loaned
FROM series s JOIN books b ON b.series_id=s.series_id
LEFT JOIN loans l ON l.book_id=b.book_id
WHERE s.series_name='The Trilogy' GROUP BY b.book_id ORDER BY b.volume_no;
```

## ASKED: Computer Networks — IP, MAC, NAT
- **IP:** logical L3 address (IPv4 32-bit e.g. 192.168.1.5; IPv6 128-bit); routable, can change (DHCP).
- **MAC:** physical L2 NIC address (48-bit e.g. AA:BB:CC:11:22:33); fixed, used inside LAN via ARP.
- **NAT:** router rewrites private→public IP (many→one) to save IPv4 + hide LAN; types: static/dynamic/PAT.
- **Related-1:** TCP vs UDP (reliable+ordered vs fast+connectionless) — likely follow-up.
- **Related-2:** private ranges 10/8, 172.16/12, 192.168/16; ARP maps IP→MAC; DNS maps name→IP.

## ASKED HR: hobbies/reading, masters?, UI vs Backend
- Hobbies→genre→"design RDBMS for a book" pivot: pick ONE trilogy, name 4-5 tables instantly (shows modelling).
- Masters "no" + team "Backend" (or honest + reason: e.g. "Backend — enjoy APIs/DB work from projects X").
- **Related:** 30-sec project pitch each (what it does + YOUR contribution + one challenge).
