# Round 1 OA — MCQ bank (24 Qs, 15 min ≈ 37 s/Q) — Java API + logical + CS fundamentals

CONCEPT: speed > depth. Skip-and-return; eliminate 2 options first; `==` vs `.equals()` is asked yearly.

## Core Java (asked: API-based + core Java)
Q1. `String s1="ab", s2="ab"; s1==s2`? → **true** (string pool, same ref). `new String("ab")==s2`? → false; use `.equals()`.
Q2. `String` vs `StringBuilder` vs `StringBuffer`? → immutable / mutable-async-fast / mutable-sync-slow(thread-safe).
Q3. Output: `List<Integer> l=new ArrayList<>(); l.add(1); l.remove(1);`? → **IndexOutOfBounds** (`remove(int index)` overload, not object!). Fix: `l.remove(Integer.valueOf(1))`.
Q4. `HashMap` vs `HashTable` vs `ConcurrentHashMap`? → nulls allowed+async / legacy-sync-no-nulls / segment-sync-fast.
Q5. `finally` runs when? → always (except `System.exit`/JVM crash); even after return (return value already copied for primitives).
Q6. Static method overriding? → **hiding**, not overriding (binds at compile time; no polymorphism).
Q7. `ArrayList` default capacity/growth? → 10, grows ~1.5× (old + old>>1).
Q8. Checked vs unchecked exception? → `IOException` must catch/declare; `NullPointerException` (Runtime) need not.
RELATED-1: fail-fast vs fail-safe iterators? → ArrayList iter throws on concurrent mod; CopyOnWriteArrayList doesn't.
RELATED-2: `==` on `Integer` 127 vs 128? → 127 true (cache −128..127), 128 false (different objects).
RELATED-3: default values: int 0, boolean false, object null; local vars have NO default (compile error).

## Logical ability (asked)
Q1. Series 2,6,12,20,30,? → diffs 4,6,8,10 → next 12 → **42** (n(n+1): 1×2,2×3…).
Q2. Odd one: 121,144,169,190,225 → **190** (rest are squares 11²,12²,13²,15²).
Q3. A is B's brother; B is C's mother → A is C's **uncle**.
Q4. If 5 machines take 5 min for 5 widgets → 100 machines for 100 widgets? → **5 min** (rate 1/widget/machine).
RELATED: direction sense (N-E-S-W turns), coding-decoding (A=1 shift), syllogism (All A are B).

## CS fundamentals (asked)
Q1. TCP vs UDP? → reliable+ordered+3-way-handshake vs fast+connectionless (video/streaming).
Q2. Primary vs foreign key? → unique row id vs reference to another table's PK.
Q3. Stack vs queue? → LIFO vs FIFO.
Q4. `int` size in Java? → **4 bytes, always** (no unsigned; platform-independent).
Q5. O(1) vs O(n) vs O(log n)? → hash access vs linear scan vs binary search.
Q6. HTTP GET vs POST? → idempotent+URL-visible vs body+side-effects.
RELATED-1: process vs thread (memory isolation vs shared heap). RELATED-2: `volatile` vs `synchronized`.

## 15-min strategy
- Pass 1 (8 min): answer all memorised/one-liners; mark calculation ones.
- Pass 2 (5 min): series/logic only. Pass 3 (2 min): blind-guess marked (no negative marking assumed — confirm).
