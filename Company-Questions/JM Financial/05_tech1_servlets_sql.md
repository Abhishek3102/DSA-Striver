# Round 2 Tech-1 — Servlets + SQL (ASKED)

## Servlets (ASKED: what, protocols, methods, doGet vs doPost in detail)
CONCEPT: Servlet = Java class on a server extending `HttpServlet`, handling request→response lifecycle: init() once → service() per request → destroy() once. Runs in servlet container (Tomcat/Jetty).
- Protocols: primarily **HTTP** (HTTPS); generic servlet can extend to others but web = HTTP.
- Methods implemented/overridden: `init()`, `service()` (dispatches), `doGet/doPost/doPut/doDelete/doHead/doOptions/doTrace`, `destroy()`, `getServletConfig/Info`.
- **doGet() vs doPost() (asked in detail):**
| | doGet | doPost |
|---|---|---|
| Purpose | retrieve/read (idempotent, safe) | submit/change (non-idempotent) |
| Params | URL query string (?a=1&b=2), visible, ~2KB limit | request BODY, hidden, large |
| Cache/bookmark | yes | no |
| Use | search, pagination | login, payment, file upload |
```java
protected void doGet(HttpServletRequest req, HttpServletResponse res) throws IOException {
    String q = req.getParameter("q"); res.getWriter().write("You searched: " + q);
}
protected void doPost(HttpServletRequest req, HttpServletResponse res) throws IOException {
    String user = req.getParameter("user"); /* validate, write DB */ res.sendRedirect("/done");
}
```
RELATED-1: GET is idempotent (repeat safe) — POST is not (double-submit risk → PRG pattern).
RELATED-2: session tracking: cookies vs URL rewriting vs HttpSession.
RELATED-3: forward (`RequestDispatcher`, same request) vs redirect (new request, 302).

## SQL (ASKED: 3rd highest marks + indexing types)
CONCEPT: ranking via subquery sort+LIMIT/OFFSET (MySQL) or DENSE_RANK (dupes-safe).
```sql
-- ASKED: 3rd highest (distinct) marks
SELECT DISTINCT marks FROM students ORDER BY marks DESC LIMIT 1 OFFSET 2;
-- Dupes-safe version (2 students tied 2nd still gives true 3rd distinct value):
SELECT marks FROM students GROUP BY marks ORDER BY marks DESC LIMIT 1 OFFSET 2;
-- Portable / window-function version:
SELECT DISTINCT marks FROM (SELECT marks, DENSE_RANK() OVER (ORDER BY marks DESC) r
FROM students) t WHERE r = 3;
-- RELATED-1: nth highest = OFFSET n-1 (parameterise;ROW_NUMBER vs RANK vs DENSE_RANK).
-- RELATED-2: 2nd highest salary per department: PARTITION BY dept.
-- RELATED-3: duplicates: SELECT email FROM users GROUP BY email HAVING COUNT(*)>1;

-- ASKED: indexing + types
-- Index = B-tree shortcut so WHERE/JOIN/ORDER BY seeks instead of full scan.
CREATE INDEX idx_marks ON students(marks);            -- secondary
CREATE UNIQUE INDEX uq_email ON users(email);         -- unique: no dupes + fast
CREATE INDEX idx_name_marks ON students(name, marks); -- composite (leftmost-prefix rule)
-- Types: PRIMARY (clustered, 1/table), UNIQUE, COMPOSITE, FULLTEXT (text search),
-- (PG) GIN/GiST/partial/covering. Cost: slower writes + disk.
-- RELATED: EXPLAIN to verify index use; too many indexes hurt INSERT/UPDATE.
```
