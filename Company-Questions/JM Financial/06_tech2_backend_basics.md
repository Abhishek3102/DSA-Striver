# Round 3 Tech-2 — Backend role knowledge (ASKED 5 Qs, 25–30 min)

CONCEPT: "basic but precise" — interviewer checks you know the stack you applied for (backend).

## Q1. Abstract class vs interface (repeat — have 30-sec version ready)
Abstract = partial behaviour + state, one parent. Interface = pure contract, many parents. (Full table in `03_tech1_oops_java.md`.)

## Q2. Web server vs application server
| | Web server | App server |
|---|---|---|
| Serves | static (HTML/CSS/JS/images) | dynamic (business logic, JSP/servlet/EJB) |
| Examples | Nginx, Apache HTTPD | Tomcat(+servlet), WildFly, WebLogic |
| Protocol | HTTP | HTTP + IIOP/RMI/transactions |
| Use | reverse-proxy, caching, TLS | DB access, sessions, pooling |
One-liner: "Nginx serves files + proxies; Tomcat RUNS my Java code."

## Q3. JWT (JSON Web Token)
CONCEPT: stateless auth: header.payload.signature (base64url, dots). Server SIGNS with secret; client resends in `Authorization: Bearer <jwt>`; server VERIFIES signature, no session lookup.
- Access token (15 min) + refresh token (days) pattern. Pros: stateless/scalable. Cons: can't revoke easily → short expiry + denylist.
- RELATED-1: session-cookie vs JWT (stateful server memory vs stateless client token).
- RELATED-2: where NOT to store: localStorage (XSS risk) → httpOnly secure cookie preferred.

## Q4. HTTP request methods (handling)
GET (read), POST (create), PUT (full replace, idempotent), PATCH (partial), DELETE, HEAD (headers only), OPTIONS (CORS preflight). Status: 200/201/204, 301/302, 400/401/403/404, 500/503.
- RELATED: idempotent = repeat-safe (GET/PUT/DELETE); POST is not.

## Q5. Serializable vs non-serializable
`Serializable` = marker interface allowing object→byte-stream (for files, cache, network, sessions).
```java
class User implements Serializable { private static final long serialVersionUID = 1L;
  String name; transient String otp; } // transient = skipped on serialisation
```
`serialVersionUID` guards class-version mismatch (`InvalidClassException`). Non-serializable fields (Socket, Thread) → mark `transient` or custom `writeObject`.
- RELATED-1: `transient` vs `volatile` vs `static` (static also skipped).
- RELATED-2: JSON (Jackson/Gson) vs Java-native serialisation (prefer JSON across services).
