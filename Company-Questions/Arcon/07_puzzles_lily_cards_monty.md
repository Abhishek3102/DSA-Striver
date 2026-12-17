# Round 3 — Puzzles (ASKED: 3) + technique

## P1 (ASKED): Farm + magical lilies = "Completion of Task" (doubling growth)
**Story:** lilies double every day, cover the farm in N days. When half covered? / If 1 lily covers in 30 days, how long for 2 lilies?
**Concept:** exponential doubling — reverse one step.
- Half covered on day **N−1** (doubles to full on day N).
- 2 starting lilies → full in **N−1 days** (each covers half-farm in N−1).
- General: k doublings back = 1/2^k of farm. Related: water-lily, bacteria, compound-interest doubling.
- **Related-1:** pond full in 20 days, 4 lilies start → full in 18 days (2 doublings head-start).
- **Related-2:** tripling every hour, full in 12h → one-third covered at 11h.

## P2 (ASKED): P(two cards, same suit, no replacement)
**Concept:** conditional probability: P = P(2nd matches 1st) = 12/51 = 4/17 ≈ 23.5%.
Reason: 1st card anything; 12 remaining of its suit out of 51 left.
- Exact: (13/52)×(12/51) = 156/2652 = 1/17 per fixed suit × 4 suits = **4/17**.
- **Related-1:** same RANK (pair)? (13×C(4,2))/C(52,2) = 78/1326 = 1/17 ≈ 5.9%.
- **Related-2:** both red? (26/52)×(25/51) = 25/102 ≈ 24.5%.
- **Trap to state:** "without replacement" → denominator drops 52→51; "with replacement" would be 13/52=1/4.

## P3 (ASKED): Monty Hall with 10 boxes (1 prize, 9 empty)
**Concept:** information asymmetry — host's opening concentrates probability on your unopened alternative.
- You pick 1 box (P=1/10). Host opens 8 EMPTY others, leaving yours + 1 mystery box.
- SWITCH wins with **9/10**; STAY wins with 1/10. Always switch.
- General: n boxes → switch wins (n−1)/n. Classic 3-door → 2/3.
- Intuition line: "Host deliberately avoids the prize, so the surviving box inherits the 9/10."
- **Related-1:** 100 doors → switch wins 99/100.
- **Related-2:** what if host opens randomly (may reveal prize)? Then no advantage — condition on survival: 50/50.
