# Coding OA Preparation Roadmap — Internship / SDE-1

C++Intermediate levelInternship / SDE-1

My recommendation is a 6-week structured preparation plan focused on solving coding problems under time pressure, recognizing patterns, and writing optimal C++ solutions.

Since you've already solved 30–50 problems, you don't need to start DSA from scratch. You should now focus on:

- Recognizing which pattern a problem belongs to.
- Solving unseen Medium problems independently.
- Improving time and space complexity.
- Practicing timed coding assessments.
- Revising problems you previously struggled with.

# 6 weeks

Your preparation target

# 90–110

Curated problems

# 2–3 hrs

Daily preparation

# 6–8

Timed mock OAs

# 3

Revision cycles

## 1. Priority order: What to study

This is the order I'd recommend for internship and SDE-1 coding rounds.

| Priority | Topic                      | Importance  |
| -------- | -------------------------- | ----------- |
| 1        | Arrays and Hashing         | Very high   |
| 2        | Binary Search              | Very high   |
| 3        | Two Pointers               | Very high   |
| 4        | Sliding Window             | Very high   |
| 5        | Prefix Sum                 | Very high   |
| 6        | Strings                    | Very high   |
| 7        | Stack and Queue            | High        |
| 8        | Recursion and Backtracking | High        |
| 9        | Trees and BST              | High        |
| 10       | Heap / Priority Queue      | High        |
| 11       | Graphs                     | High        |
| 12       | Dynamic Programming        | High        |
| 13       | Greedy                     | Medium–High |
| 14       | Linked Lists               | Medium–High |
| 15       | Bit Manipulation           | Medium      |

Don't spend equal time on every topic. Arrays, hashing, binary search, sliding window, and trees should get particularly strong coverage.

## 2. Your 6-week problem-solving roadmap

All problem names below are from LeetCode. The numbers are their problem IDs, which make them easy to search.

### Week 1 — Arrays, Hashing, Strings and Prefix Sum

Highest priorityGoal: Become comfortable with array manipulation, frequency counting, and subarray problems.

| LeetCode problem                                                                                                        | Difficulty |
| ----------------------------------------------------------------------------------------------------------------------- | ---------- |
| [Two Sum #1](https://leetcode.com/problems/two-sum/?utm_source=chatgpt.com)                                             | Easy       |
| [Contains Duplicate #217](https://leetcode.com/problems/contains-duplicate/?utm_source=chatgpt.com)                     | Easy       |
| [Valid Anagram #242](https://leetcode.com/problems/valid-anagram/?utm_source=chatgpt.com)                               | Easy       |
| [Group Anagrams #49](https://leetcode.com/problems/group-anagrams/?utm_source=chatgpt.com)                              | Medium     |
| [Top K Frequent Elements #347](https://leetcode.com/problems/top-k-frequent-elements/?utm_source=chatgpt.com)           | Medium     |
| [Product of Array Except Self #238](https://leetcode.com/problems/product-of-array-except-self/?utm_source=chatgpt.com) | Medium     |
| [Maximum Subarray #53](https://leetcode.com/problems/maximum-subarray/?utm_source=chatgpt.com)                          | Medium     |
| [Subarray Sum Equals K #560](https://leetcode.com/problems/subarray-sum-equals-k/?utm_source=chatgpt.com)               | Medium     |
| [Longest Consecutive Sequence #128](https://leetcode.com/problems/longest-consecutive-sequence/?utm_source=chatgpt.com) | Medium     |
| [Maximum Product Subarray #152](https://leetcode.com/problems/maximum-product-subarray/?utm_source=chatgpt.com)         | Medium     |

Patterns to master:

- `unordered_map` and `unordered_set`
- Frequency counting
- Kadane's algorithm
- Prefix sum + hashmap
- Sorting and grouping

### Week 2 — Two Pointers, Sliding Window and Binary Search

Extremely important for OAsGoal: Learn to optimize brute-force solutions.

| LeetCode problem                                                                                                                                          | Difficulty |
| --------------------------------------------------------------------------------------------------------------------------------------------------------- | ---------- |
| [Valid Palindrome #125](https://leetcode.com/problems/valid-palindrome/?utm_source=chatgpt.com)                                                           | Easy       |
| [Two Sum II #167](https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/?utm_source=chatgpt.com)                                                 | Medium     |
| [3Sum #15](https://leetcode.com/problems/3sum/?utm_source=chatgpt.com)                                                                                    | Medium     |
| [Container With Most Water #11](https://leetcode.com/problems/container-with-most-water/?utm_source=chatgpt.com)                                          | Medium     |
| [Longest Substring Without Repeating Characters #3](https://leetcode.com/problems/longest-substring-without-repeating-characters/?utm_source=chatgpt.com) | Medium     |
| [Longest Repeating Character Replacement #424](https://leetcode.com/problems/longest-repeating-character-replacement/?utm_source=chatgpt.com)             | Medium     |
| [Minimum Size Subarray Sum #209](https://leetcode.com/problems/minimum-size-subarray-sum/?utm_source=chatgpt.com)                                         | Medium     |
| [Binary Search #704](https://leetcode.com/problems/binary-search/?utm_source=chatgpt.com)                                                                 | Easy       |
| [Search in Rotated Sorted Array #33](https://leetcode.com/problems/search-in-rotated-sorted-array/?utm_source=chatgpt.com)                                | Medium     |
| [Find Minimum in Rotated Sorted Array #153](https://leetcode.com/problems/find-minimum-in-rotated-sorted-array/?utm_source=chatgpt.com)                   | Medium     |
| [Koko Eating Bananas #875](https://leetcode.com/problems/koko-eating-bananas/?utm_source=chatgpt.com)                                                     | Medium     |

Patterns to master:

- Left and right pointers
- Fast and slow pointers
- Fixed-size sliding window
- Variable-size sliding window
- Binary search on answer

### Week 3 — Stack, Queue, Linked List and Backtracking

Goal: Learn recursion and systematically generate possible solutions.

| LeetCode problem                                                                                                                         | Difficulty |
| ---------------------------------------------------------------------------------------------------------------------------------------- | ---------- |
| [Valid Parentheses #20](https://leetcode.com/problems/valid-parentheses/?utm_source=chatgpt.com)                                         | Easy       |
| [Min Stack #155](https://leetcode.com/problems/min-stack/?utm_source=chatgpt.com)                                                        | Medium     |
| [Daily Temperatures #739](https://leetcode.com/problems/daily-temperatures/?utm_source=chatgpt.com)                                      | Medium     |
| [Next Greater Element II #503](https://leetcode.com/problems/next-greater-element-ii/?utm_source=chatgpt.com)                            | Medium     |
| [Reverse Linked List #206](https://leetcode.com/problems/reverse-linked-list/?utm_source=chatgpt.com)                                    | Easy       |
| [Linked List Cycle #141](https://leetcode.com/problems/linked-list-cycle/?utm_source=chatgpt.com)                                        | Easy       |
| [Merge Two Sorted Lists #21](https://leetcode.com/problems/merge-two-sorted-lists/?utm_source=chatgpt.com)                               | Easy       |
| [Subsets #78](https://leetcode.com/problems/subsets/?utm_source=chatgpt.com)                                                             | Medium     |
| [Permutations #46](https://leetcode.com/problems/permutations/?utm_source=chatgpt.com)                                                   | Medium     |
| [Combination Sum #39](https://leetcode.com/problems/combination-sum/?utm_source=chatgpt.com)                                             | Medium     |
| [Letter Combinations of a Phone Number #17](https://leetcode.com/problems/letter-combinations-of-a-phone-number/?utm_source=chatgpt.com) | Medium     |

Patterns to master:

- Monotonic stack
- Stack-based expression validation
- Linked list pointer manipulation
- Recursion tree
- Backtracking: choose → explore → undo

Pay particular attention to the last four problems. They build directly on the problem you just solved.

### Week 4 — Trees, BST and Heap

Goal: Become comfortable with recursive tree traversal and priority queues.

| LeetCode problem                                                                                                                             | Difficulty |
| -------------------------------------------------------------------------------------------------------------------------------------------- | ---------- |
| [Maximum Depth of Binary Tree #104](https://leetcode.com/problems/maximum-depth-of-binary-tree/?utm_source=chatgpt.com)                      | Easy       |
| [Invert Binary Tree #226](https://leetcode.com/problems/invert-binary-tree/?utm_source=chatgpt.com)                                          | Easy       |
| [Same Tree #100](https://leetcode.com/problems/same-tree/?utm_source=chatgpt.com)                                                            | Easy       |
| [Binary Tree Level Order Traversal #102](https://leetcode.com/problems/binary-tree-level-order-traversal/?utm_source=chatgpt.com)            | Medium     |
| [Diameter of Binary Tree #543](https://leetcode.com/problems/diameter-of-binary-tree/?utm_source=chatgpt.com)                                | Easy       |
| [Validate Binary Search Tree #98](https://leetcode.com/problems/validate-binary-search-tree/?utm_source=chatgpt.com)                         | Medium     |
| [Lowest Common Ancestor of a BST #235](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-search-tree/?utm_source=chatgpt.com) | Medium     |
| [Kth Smallest Element in a BST #230](https://leetcode.com/problems/kth-smallest-element-in-a-bst/?utm_source=chatgpt.com)                    | Medium     |
| [Kth Largest Element in an Array #215](https://leetcode.com/problems/kth-largest-element-in-an-array/?utm_source=chatgpt.com)                | Medium     |
| [Last Stone Weight #1046](https://leetcode.com/problems/last-stone-weight/?utm_source=chatgpt.com)                                           | Easy       |

Patterns to master:

- DFS and BFS
- Preorder, inorder and postorder
- Recursive tree construction
- BST properties
- `priority_queue` in C++

### Week 5 — Graphs, Greedy and Dynamic Programming

Important for product-based companiesGoal: Learn graph traversal and the most common DP patterns.

| LeetCode problem                                                                                                            | Difficulty |
| --------------------------------------------------------------------------------------------------------------------------- | ---------- |
| [Number of Islands #200](https://leetcode.com/problems/number-of-islands/?utm_source=chatgpt.com)                           | Medium     |
| [Flood Fill #733](https://leetcode.com/problems/flood-fill/?utm_source=chatgpt.com)                                         | Easy       |
| [Rotting Oranges #994](https://leetcode.com/problems/rotting-oranges/?utm_source=chatgpt.com)                               | Medium     |
| [Course Schedule #207](https://leetcode.com/problems/course-schedule/?utm_source=chatgpt.com)                               | Medium     |
| [Climbing Stairs #70](https://leetcode.com/problems/climbing-stairs/?utm_source=chatgpt.com)                                | Easy       |
| [House Robber #198](https://leetcode.com/problems/house-robber/?utm_source=chatgpt.com)                                     | Medium     |
| [Coin Change #322](https://leetcode.com/problems/coin-change/?utm_source=chatgpt.com)                                       | Medium     |
| [Longest Increasing Subsequence #300](https://leetcode.com/problems/longest-increasing-subsequence/?utm_source=chatgpt.com) | Medium     |
| [Unique Paths #62](https://leetcode.com/problems/unique-paths/?utm_source=chatgpt.com)                                      | Medium     |
| [Jump Game #55](https://leetcode.com/problems/jump-game/?utm_source=chatgpt.com)                                            | Medium     |

Patterns to master:

- BFS and DFS on grids
- Graph adjacency lists
- Cycle detection and topological sorting
- 1D dynamic programming
- 2D dynamic programming
- Greedy decision-making

### Week 6 — OA Simulation and Revision

This week is different. Don't spend all your time learning new topics.

Your goal is to become fast and accurate.

| Day       | Activity                                       |
| --------- | ---------------------------------------------- |
| Monday    | Mock OA 1 + analyze mistakes                   |
| Tuesday   | Revise arrays, hashing and prefix sum          |
| Wednesday | Mock OA 2 + analyze mistakes                   |
| Thursday  | Revise binary search, sliding window and stack |
| Friday    | Mock OA 3 + analyze mistakes                   |
| Saturday  | Mock OA 4 + revise weak topics                 |
| Sunday    | Full revision and formula/template review      |

Use timed assessments on:

- [LeetCode Contests](https://leetcode.com/contest/?utm_source=chatgpt.com)
- [HackerRank](https://www.hackerrank.com/?utm_source=chatgpt.com)
- [CodeSignal](https://codesignal.com/?utm_source=chatgpt.com)
- [GeeksforGeeks Practice](https://www.geeksforgeeks.org/explore?utm_source=chatgpt.com)

## 3. Your daily study timetable

I recommend approximately 2.5 hours per day, six days per week.

## Daily 2.5-hour routine

1. 20 minutes — Revise
   Revisit yesterday's problem and recall its approach without looking at the solution.
2. 35 minutes — Problem 1
   Solve one Easy or Medium problem independently.
3. 40 minutes — Problem 2
   Solve one Medium problem using an optimal approach.
4. 25 minutes — Learn a pattern
   Understand the underlying algorithm, edge cases and complexity.
5. 30 minutes — Reattempt / timed practice
   Re-solve a previously difficult problem or take a timed challenge.

On particularly difficult days, solving one problem properly is better than rushing through three solutions.

## 4. How to approach every coding problem

Follow this process in every OA.

1. Read the problem and identify the input constraints.
2. Think of a brute-force solution first.
3. Determine its time and space complexity.
4. Identify whether a known pattern can optimize it.
5. Write the C++ code.
6. Test edge cases.
7. Check time and space complexity again.

For example, if the problem asks for a pair whose sum equals a target:

- Brute force: Two nested loops, $O(n^2)$.
- Optimization: Hash map, $O(n)$ average time.

This ability to move from brute force to optimal is what you should develop.

## 5. C++ concepts you must know for OAs

Make sure you're comfortable with these STL tools. They save time and help you write clean solutions.

| C++ STL          | Common use                   |
| ---------------- | ---------------------------- |
| `vector`         | Dynamic arrays               |
| `unordered_map`  | Frequency and lookup         |
| `unordered_set`  | Duplicate detection          |
| `map`            | Sorted key-value pairs       |
| `set`            | Sorted unique elements       |
| `stack`          | Parentheses, monotonic stack |
| `queue`          | BFS                          |
| `deque`          | Sliding window               |
| `priority_queue` | Heap problems                |
| `sort()`         | Sorting                      |
| `lower_bound()`  | Binary search                |
| `reverse()`      | Reversing                    |
| `accumulate()`   | Array sum                    |

Some important syntax to remember:

cpp

```cpp
// Max heap
priority_queue<int> pq;

// Min heap
priority_queue<int, vector<int>, greater<int>> pq;

// Frequency map
unordered_map<int, int> mp;

// Set
unordered_set<int> st;

// Sorting
sort(arr.begin(), arr.end());

// Binary search
binary_search(arr.begin(), arr.end(), x);
```

## 6\. Additional 20 problems for stronger OA preparation

These are useful additions to your main roadmap. They help bring your total problem bank closer to 90.

| Problem                       | LeetCode                                                                                     |
| ----------------------------- | -------------------------------------------------------------------------------------------- |
| Merge Intervals               | [56](https://leetcode.com/problems/merge-intervals/?utm_source=chatgpt.com)                  |
| Insert Interval               | [57](https://leetcode.com/problems/insert-interval/?utm_source=chatgpt.com)                  |
| Set Matrix Zeroes             | [73](https://leetcode.com/problems/set-matrix-zeroes/?utm_source=chatgpt.com)                |
| Spiral Matrix                 | [54](https://leetcode.com/problems/spiral-matrix/?utm_source=chatgpt.com)                    |
| Rotate Image                  | [48](https://leetcode.com/problems/rotate-image/?utm_source=chatgpt.com)                     |
| Sort Colors                   | [75](https://leetcode.com/problems/sort-colors/?utm_source=chatgpt.com)                      |
| Move Zeroes                   | [283](https://leetcode.com/problems/move-zeroes/?utm_source=chatgpt.com)                     |
| Find All Anagrams in a String | [438](https://leetcode.com/problems/find-all-anagrams-in-a-string/?utm_source=chatgpt.com)   |
| Minimum Window Substring      | [76](https://leetcode.com/problems/minimum-window-substring/?utm_source=chatgpt.com)         |
| Search a 2D Matrix            | [74](https://leetcode.com/problems/search-a-2d-matrix/?utm_source=chatgpt.com)               |
| Find Peak Element             | [162](https://leetcode.com/problems/find-peak-element/?utm_source=chatgpt.com)               |
| Remove Nth Node From End      | [19](https://leetcode.com/problems/remove-nth-node-from-end-of-list/?utm_source=chatgpt.com) |
| Reorder List                  | [143](https://leetcode.com/problems/reorder-list/?utm_source=chatgpt.com)                    |
| Copy List with Random Pointer | [138](https://leetcode.com/problems/copy-list-with-random-pointer/?utm_source=chatgpt.com)   |
| Binary Tree Right Side View   | [199](https://leetcode.com/problems/binary-tree-right-side-view/?utm_source=chatgpt.com)     |
| Subsets II                    | [90](https://leetcode.com/problems/subsets-ii/?utm_source=chatgpt.com)                       |
| Word Search                   | [79](https://leetcode.com/problems/word-search/?utm_source=chatgpt.com)                      |
| Partition Equal Subset Sum    | [416](https://leetcode.com/problems/partition-equal-subset-sum/?utm_source=chatgpt.com)      |
| Target Sum                    | [494](https://leetcode.com/problems/target-sum/?utm_source=chatgpt.com)                      |
| Network Delay Time            | [743](https://leetcode.com/problems/network-delay-time/?utm_source=chatgpt.com)              |

This gives you a curated bank of roughly 80–90 problems, depending on how many you have already solved.

## 7\. How to practice for actual company OAs

A common mistake is spending 2 hours on one problem and never practicing under time constraints.

Instead, use this strategy:

Your mock OA format

# 90 min

Assessment duration

# 3

Problems

- Problem 1: Easy — 15 minutes.
- Problem 2: Medium — 30 minutes.
- Problem 3: Medium/Hard — 45 minutes.

Your target:

- First solve the easy problem correctly.
- Get a working solution for the first medium problem.
- Attempt the third problem even if you cannot finish it.
- Avoid spending too long on a single question.

### Keep an error notebook

Whenever you fail a problem, record the reason:

| Mistake                     | What to improve             |
| --------------------------- | --------------------------- |
| Didn't identify the pattern | Pattern recognition         |
| TLE                         | Time complexity             |
| Wrong answer                | Logic and edge cases        |
| Runtime error               | Index and memory handling   |
| Couldn't implement          | C++ coding practice         |
| Needed solution hints       | Independent problem solving |

Reattempt failed problems after 1 day, 3 days and 7 days.

## 8\. Track your progress

You can use this checklist throughout the six weeks.

Preparation tracker

0/18 completed

Week 1 — Arrays and Hashing

[ ]Complete 8–10 problems

[ ]Master hashmap and prefix sum

[ ]Practice Kadane's algorithm

Week 2 — Two Pointers and Binary Search

[ ]Complete 8–10 problems

[ ]Master fixed and variable sliding windows

[ ]Solve binary search on answer

Week 3 — Stack, Linked List and Backtracking

[ ]Complete 8–10 problems

[ ]Master monotonic stack

[ ]Solve 4 backtracking problems

Week 4 — Trees and Heap

[ ]Complete 8–10 problems

[ ]Master DFS and BFS

[ ]Practice priority_queue

Week 5 — Graphs and DP

[ ]Complete 8–10 problems

[ ]Practice grid BFS and DFS

[ ]Solve basic 1D and 2D DP

Week 6 — Mock OAs

[ ]Complete 6–8 timed assessments

[ ]Revise previously failed problems

[ ]Analyze speed and accuracy

Reset tracker

## 9\. Three rules I want you to follow

1. Don't immediately see solutions. Give yourself 25–35 minutes to think independently.
2. Don't count a problem as completed just because you understood someone else's code. Close the solution and implement it yourself.
3. Don't ignore Easy problems. They build implementation speed, which is valuable in OAs.

My biggest recommendation: prioritize the first four weeks' patterns before going deep into advanced DP or graph algorithms.

## 10\. Let's make your preparation more effective

Since you're already learning backtracking, I'd suggest that we use a pattern-by-pattern approach.

For every problem, we can follow this learning structure:

- Understand the problem with an example.
- Identify the brute-force approach.
- Derive the optimal approach.
- Write clean C++ code.
- Analyze time and space complexity.
- Learn how to recognize similar problems in an OA.

One important thing to remember: The goal isn't to solve 100 problems. It's to recognize and independently solve unfamiliar problems using the patterns you've learned.

---

Yes. The C++ concepts to revise section should be much broader than just STL containers and their syntax.

For Internship/SDE-1 coding OAs, you should be comfortable with the complete C++ toolkit required to implement DSA problems independently.

I would divide your C++ revision into 10 categories.

# Complete C++ revision checklist for coding OAs

## 1. Basic C++ fundamentals

These are the building blocks. Make sure you know their declaration, initialization, input and output.

- Variables and constants (`const`)
- Primitive data types:
  - `int`
  - `long`
  - `long long`
  - `float`
  - `double`
  - `char`
  - `bool`
  - `void`
- Type modifiers: `short`, `long`, `signed`, `unsigned`
- Type conversion and type casting
- Operators:
  - Arithmetic: `+`, `-`, `*`, `/`, `%`
  - Relational: `==`, `!=`, `<`, `>`
  - Logical: `&&`, `||`, `!`
  - Assignment: `=`, `+=`, `-=`
  - Increment/decrement: `++`, `--`
  - Bitwise: `&`, `|`, `^`, `~`, `<<`, `>>`
  - Ternary operator `?:`
- Operator precedence and associativity
- `sizeof()` operator
- Integer overflow and underflow

## 2. Input and output

You should know how to take input and print every commonly used data structure.

| Concept             | What to practise                  |
| ------------------- | --------------------------------- |
| Integer input       | `cin >> n`                        |
| Multiple inputs     | `cin >> a >> b`                   |
| String input        | `cin >> s`                        |
| Full-line input     | `getline(cin, s)`                 |
| Character input     | `cin >> ch`                       |
| Array input         | Loop with `cin`                   |
| Vector input        | Loop or iterator                  |
| Matrix input        | Nested loops                      |
| Multiple test cases | `int t; cin >> t;`                |
| Output formatting   | `cout`, `fixed`, `setprecision()` |

Also revise:

cpp

```cpp
ios_base::sync_with_stdio(false);
cin.tie(nullptr);
```

Understand the interaction between `cin` and `getline()`, especially when handling leftover newline characters.

## 3. Conditional statements and loops

- `if`, `else if`, `else`
- Nested conditions
- `switch`
- `for` loop
- `while` loop
- `do-while` loop
- Nested loops
- `break` and `continue`
- Range-based for loop
- Infinite loops and loop termination

## 4. Functions and recursion

Very important for DSA.

- Function declaration and definition
- Function parameters and return types
- Pass by value
- Pass by reference (`&`)
- Pass by pointer
- Default arguments
- Function overloading
- Inline functions
- Recursion
- Base cases
- Recursive call stack
- Backtracking
- Lambda functions (basic usage)

Example:

cpp

```cpp
void modify(int &x) {
    x = 100;
}

int main() {
    int a = 10;
    modify(a);
    cout << a; // 100
}
```

## 5. Arrays and strings

Very high priorityArrays

- 1D arrays
- 2D arrays and matrices
- Multidimensional arrays
- Array initialization
- Array traversal
- Passing arrays to functions
- Character arrays
- Array size and indexing
- Static vs dynamic arrays

Strings

- `string` declaration and initialization
- String input using `cin` and `getline`
- `length()` and `size()`
- `push_back()` and `pop_back()`
- `substr()`
- `find()`
- `erase()`
- `insert()`
- `append()`
- `compare()`
- String concatenation
- Character frequency counting
- String traversal and manipulation
- `stoi()`, `stoll()`, `to_string()`

## 6. Non-primitive data structures and STL

Very high priorityThis is probably the most important part of your C++ revision for DSA.

### A. Linear data structures

1. Vector

Dynamic array

cpp

```cpp
vector<int> v;
vector<int> v(n);
vector<int> v(n, 0);
```

Revise:

- `push_back()`, `pop_back()`
- `size()`, `empty()`
- `front()`, `back()`
- `at()`
- `begin()`, `end()`
- `insert()`, `erase()`
- `clear()`

2. Pair

cpp

```cpp
pair<int, int> p = {10, 20};
cout << p.first << " " << p.second;
```

Revise nested pairs and pairs inside vectors.

3. Stack

cpp

```cpp
stack<int> st;
st.push(10);
st.top();
st.pop();
st.empty();
st.size();
```

4. Queue

cpp

```cpp
queue<int> q;
q.push(10);
q.front();
q.back();
q.pop();
```

5. Deque

cpp

```cpp
deque<int> dq;
dq.push_back(10);
dq.push_front(20);
dq.pop_back();
dq.pop_front();
```

6. Linked List

- Singly linked list
- Doubly linked list
- Circular linked list
- Node creation
- Pointer manipulation
- Insertion and deletion
- Reversing a linked list
- Cycle detection

Understand `list` and `forward_list` STL containers too, but prioritize implementing linked lists manually for interviews.

### B. Non-linear data structures

1. Trees

- Binary tree
- Binary Search Tree (BST)
- Tree node creation
- Tree traversal: inorder, preorder, postorder
- Level order traversal
- DFS and BFS

2. Heap / Priority Queue

cpp

```cpp
priority_queue<int> maxHeap;

priority_queue<int, vector<int>, greater<int>> minHeap;
```

Revise:

- `push()`
- `pop()`
- `top()`
- `empty()`
- `size()`

3. Graphs

- Adjacency matrix
- Adjacency list
- Directed and undirected graphs
- Weighted and unweighted graphs
- BFS and DFS
- Visited arrays

4. Hashing

- Hash maps
- Hash sets
- Frequency maps
- Hashing custom data (basic awareness)

### C. Associative containers

| STL             | Purpose                              |
| --------------- | ------------------------------------ |
| `set`           | Sorted unique elements               |
| `multiset`      | Sorted elements with duplicates      |
| `unordered_set` | Unique elements, average O(1) lookup |
| `map`           | Sorted key-value pairs               |
| `multimap`      | Sorted keys with duplicate keys      |
| `unordered_map` | Hash-based key-value pairs           |

Know their declaration, insertion, deletion, searching, traversal and time complexities.

## 7. STL algorithms and utilities

Very high priorityYou should know these without having to search for their syntax.

| Function             | Purpose                            |
| -------------------- | ---------------------------------- |
| `sort()`             | Sorting                            |
| `reverse()`          | Reversing                          |
| `binary_search()`    | Binary search                      |
| `lower_bound()`      | First element not less than target |
| `upper_bound()`      | First element greater than target  |
| `max_element()`      | Maximum element                    |
| `min_element()`      | Minimum element                    |
| `accumulate()`       | Sum of elements                    |
| `count()`            | Count occurrences                  |
| `find()`             | Find an element                    |
| `next_permutation()` | Next permutation                   |
| `swap()`             | Swap values                        |
| `unique()`           | Remove consecutive duplicates      |
| `fill()`             | Fill a range                       |
| `iota()`             | Fill with consecutive values       |
| `max()` / `min()`    | Compare values                     |
| `abs()`              | Absolute value                     |
| `gcd()` / `lcm()`    | Number theory utilities            |

Also understand:

- Iterators
- `begin()` and `end()`
- `rbegin()` and `rend()`
- Custom sorting using comparators
- Lambda expressions
- `greater<int>()`

## 8. Pointers and memory management

These concepts are important, particularly for linked lists and trees.

- Pointers and pointer declaration
- Address-of operator (`&`)
- Dereference operator (`*`)
- Null pointers (`nullptr`)
- Pointer arithmetic
- Pointers and arrays
- Pointers and functions
- Double pointers (`int**`)
- Dynamic memory allocation (`new`, `delete`)
- Memory leaks
- Dangling pointers
- Stack vs heap memory
- References vs pointers

Also learn basic smart pointer awareness (`unique_ptr`, `shared_ptr`), although these are lower priority for standard LeetCode OAs.

## 9. Object-oriented programming (OOP)

You don't need to become an OOP expert for coding OAs, but you should understand:

- Classes and objects
- Access modifiers: `public`, `private`, `protected`
- Constructors and destructors
- Parameterized constructors
- Copy constructors (basic)
- `this` pointer
- Encapsulation
- Inheritance
- Polymorphism
- Function overriding and overloading
- Virtual functions (basic)
- Static data members and functions
- Structures (`struct`)

Particularly important: understanding how to define `TreeNode`, `ListNode` and custom classes.

## 10. Complexity analysis and important edge cases

This is what connects your C++ knowledge with actual OA performance.

Time complexity

- O(1)
- O(log n)
- O(n)
- O(n log n)
- O(n²)
- O(2ⁿ)
- O(n\!)

Space complexity

- Auxiliary space
- Recursion stack space
- In-place algorithms
- Extra data structure usage

Common implementation pitfalls

- Integer overflow (`int` vs `long long`)
- Array out-of-bounds
- Empty arrays and strings
- Duplicate elements
- Negative numbers
- Zero
- Off-by-one errors
- Incorrect loop boundaries
- Iterator invalidation
- Uninitialized variables
- Passing large vectors by value instead of reference
- Incorrect comparator logic

# What should you prioritize?

You don't need to spend equal time on all 10 categories.

| Category                        | Priority            |
| ------------------------------- | ------------------- |
| Primitive data types and I/O    | Must know           |
| Arrays and strings              | Must know           |
| Vector, pair and STL containers | Must know           |
| STL algorithms                  | Must know           |
| Functions and recursion         | Must know           |
| Pointers and references         | Must know           |
| Complexity analysis             | Must know           |
| Trees, graphs and heaps         | Must know           |
| OOP                             | Basic understanding |
| Advanced memory management      | Low priority        |

## My recommended C++ revision sequence

Since you're preparing for Internship/SDE-1 and already have some DSA experience, I'd recommend this sequence:

1. Day 1 – C++ Basics
   Data types, operators, input/output, conditions, loops and functions.
2. Day 2 – Arrays and Strings
   1D/2D arrays, strings, character arrays and their operations.
3. Day 3 – STL Containers
   Vector, pair, stack, queue, deque, map, set and unordered containers.
4. Day 4 – STL Algorithms
   Sorting, binary search, iterators, comparators, lambdas and other utilities.
5. Day 5 – Pointers and Memory
   Pointers, references, dynamic allocation and linked-list implementation.
6. Day 6 – OOP and Data Structures
   Classes, structs, trees, heaps and graph representation.
7. Day 7 – Complexity and Practice
   Complexity analysis, edge cases and implementing common DSA templates.

## How to know whether you've revised C++ properly

You should be able to do these without looking up syntax:

- Take input for an array, vector, matrix and string.
- Print and traverse every common STL container.
- Insert, delete and search elements in maps and sets.
- Sort vectors of integers, pairs and custom objects.
- Implement a min heap and max heap.
- Write custom comparators.
- Pass vectors and strings to functions by reference.
- Implement linked lists, trees and graph representations.
- Write recursive functions and understand their stack usage.
- Identify time and space complexity.
- Handle large inputs without overflow or unnecessary copying.

One important distinction: C++ is the language, STL is the toolkit, and DSA is the problem-solving knowledge. You need all three, but you don't need to master every advanced C++ feature.

My recommendation is to finish this 7-day C++ revision before continuing your six-week DSA roadmap. You can then focus on recognizing patterns rather than getting stuck on syntax.
