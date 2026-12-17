# Arcon — SDE Placed Experience Pack (Aug 2025)

Friend placed as SDE (5/51 selected). Shortlist criteria: 9+ CGPA BTech, 85+% 12th, 90+% 10th.

| Round | Date | Format | Result |
|---|---|---|---|
| 1. Offline Assessment | 9 Aug 2025 | Pen-paper, 2 sheets (12+14 Qs), quant aptitude + data visualisation, no calc/phone/laptop | 16 shortlisted for SDE |
| 2. Tech Interview 1 | 14 Aug 2025 | 30 min: SQL + DSA (screen share) + Tree + projects | shortlisted same day |
| 3. Tech Interview 2 | 15 Aug 2025 | 30 min: DSA + puzzles + CSS dev | + final round 2 hrs later |
| 4. Tech Interview 3 | 15 Aug 2025 | 20 min: stack/queue + SQL joins + RDBMS design + CN + HR | offer 22 Aug 2025 |

## Folder map (all questions she was asked + 2-3 related each)
| File | Covers |
|---|---|
| `00_OVERVIEW.md` | (this file) full round breakdown + prep plan |
| `01_OA_aptitude_data_viz.md` | Round 1: quant + DI revision list (no code — pen-paper) |
| `02_SQL_contacts_index_proc_backup.sql` | R1-Q: contacts+notification table, index types, stored proc, backup/recovery + related Qs |
| `03_dsa_remove_duplicates.cpp` | R1-DSA: delete duplicates from array + 3 related |
| `04_dsa_char_frequency.cpp` | R1-DSA: count occurrences of chars + 3 related |
| `05_tree_build_insert_delete_balance.cpp` | R1-Tree: construct, name it, insert, 3 delete cases, balance, delete intermediate |
| `06_binary_search_unsorted_trap.cpp` | R2-DSA: 10-elem unsorted array, can BS run? exact failing element + dry run |
| `07_puzzles_lily_cards_monty.md` | R2-puzzles: farm/lily completion, 2 cards same suit, Monty Hall 10 boxes + technique |
| `08_css_selectors.md` | R2-dev: selector types + `.c1,.c2` vs `.c1 .c2` vs `.c1>.c2` vs `.c1.c2` |
| `09_stack_queue_interconvert.cpp` | R3: stack/queue LIFO/FIFO + stack-via-queues & queue-via-stacks |
| `10_sql_joins_book_rdbms_cn.md` | R3: joins + book-trilogy RDBMS design + keys + IP/MAC/NAT + HR answers |

## How to use (3-day sprint)
- Day 1: files 02,03,04,05 (SQL + DSA + trees) — code each by hand once.
- Day 2: files 06,07,09 (BS trap + puzzles + stack/queue) — dry-run on paper.
- Day 3: files 08,10,01 (CSS + RDBMS/CN + aptitude) — speak answers aloud 2 min each.
- All `.cpp` compile with `g++ file.cpp -o file && ./file`. All `.sql` runs in MySQL/Postgres.
