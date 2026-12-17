# Round 2 Tech-1 — OOP Java (ASKED 6 Qs, verbatim) + detailed answers

CONCEPT: Java supports single + multilevel + hierarchical class inheritance; MULTIPLE inheritance of STATE is banned (diamond), of TYPE via interface is allowed.

## Q1. What are abstract classes?
A class with `abstract` keyword; CAN have abstract (no-body) + concrete methods + constructors + fields; CANNOT be instantiated; subclass must implement abstract methods (else stays abstract). Use when siblings share STATE + partial behaviour.
```java
abstract class Animal { String name; Animal(String n){name=n;} void breathe(){...} abstract void sound(); }
```

## Q2. What is interface, why interface and not class?
`interface` = pure contract (Java 8+: abstract + default + static methods; fields public-static-final). Class can IMPLEMENT many interfaces → multiple TYPE inheritance. Use when unrelated classes share BEHAVIOUR (Flyable for Bird + Plane).

## Q3. Difference abstract class vs interface (ASKED twice — R2 and R3!)
| | Abstract class | Interface |
|---|---|---|
| Instantiation | No | No |
| Methods | abstract + concrete | abstract (+default/static Java 8+) |
| Fields | any (state) | public static final only |
| Constructor | yes | no |
| Extends/implements | extends ONE class | implements MANY interfaces |
| Use | "is-a" + shared code | "can-do" contract |

## Q4. Inheritance + types + identify hierarchy (ASKED with diagram)
Types: single (A→B), multilevel (A→B→C), hierarchical (A→B, A→C), multiple (B,C→D — via interface in Java), hybrid. Given-hierarchy drill: two parents one child = MULTIPLE; one parent two children = HIERARCHICAL; chain = MULTILEVEL.
```java
class A{} class B extends A{} class C extends B{}        // multilevel
class D extends A{}                                       // +hierarchical (A->B,A->D)
interface I1{void x();} interface I2{void y();} class M implements I1,I2{...} // multiple
```

## Q5. Why multiple inheritance via interface, not classes?
Classes carry STATE + constructors + method bodies; two parents may define clashing members/layout — compiler can't linearise. Interfaces carry (mostly) signatures → no state clash; conflicting defaults resolved EXPLICITLY by implementer.

## Q6. What ambiguity occurs with classes? (DIAMOND — draw on paper)
```
    A { void show(){print A} }
   / \
  B   C   (both inherit A::show)
   \ /
    D     // D.show()? B's or C's? + TWO copies of A's fields inside D!
```
Two problems: (a) method ambiguity — which `show()`? (b) duplicate base subobject — which `A::field`? C++ solves with `virtual` inheritance; Java BANS it for classes, allows for interfaces (must override clash or qualify `I1.super.show()`).

RELATED-1: default-method clash fix: `class D implements I1,I2{ public void show(){ I1.super.show(); } }`.
RELATED-2: 4 pillars 1-liners: encapsulation (bundle+hide), abstraction (what not how), inheritance (reuse), polymorphism (one name many forms: overload=compile, override=runtime).
RELATED-3: why no `super.super`? → breaks encapsulation (grandparent internals); redesign via protected helper.
