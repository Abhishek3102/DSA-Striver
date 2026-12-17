# Round 3 — Development: CSS selectors (ASKED)

## Selector types (concept: specificity + combinators)
1. Universal `*`, 2. Element `p`, 3. Class `.c`, 4. ID `#i`, 5. Attribute `[type=text]`,
6. Group `h1,h2`, 7. Pseudo-class `a:hover`, 8. Pseudo-element `p::first-line`,
9. Combinators: descendant (space), child (>), adjacent (+), sibling (~).

## ASKED differences (memorise with example)
Given HTML: `<div class="c1"><p class="c2">X</p></div><p class="c2">Y</p>` + `<div class="c1 c2">Z</div>`

| Selector | Meaning | Matches |
|---|---|---|
| `.c1, .c2` | GROUPING (comma = OR) | X, Y, Z (anything with c1 OR c2) |
| `.c1 .c2` | DESCENDANT (space) | X only (c2 INSIDE c1, any depth) — not Y, not Z |
| `.c1 > .c2` | CHILD (direct only) | X only here too (X is direct child); grandchild c2 would NOT match |
| `.c1.c2` | CHAIN (no space = AND on SAME element) | Z only (element having BOTH classes) |

## Related Q1: `.c1 + .c2` vs `.c1 ~ .c2`?
`+` = immediately-next sibling; `~` = ANY later sibling. (Not asked but 1-line bonus.)

## Related Q2: specificity order?
Inline > ID(100) > class/attr/pseudo-class(10) > element(1). So `#x` beats `.c1.c2`.

## Related Q3: which is fastest / best practice?
Prefer class selectors; avoid deep descendant chains (`.c1 .c2` scans subtree) — use direct child or single class for perf.
