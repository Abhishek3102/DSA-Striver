To solve any Dynamic Programming (DP) problem from scratch, follow a 4-step framework: define the state, write the recursive transition, add memoization (Top-Down), and optionally convert it to a table (Bottom-Up).
Do not start by trying to write for loops or filling out a 2D array in your head. Always start with plain recursion, and let the DP emerge naturally from it.
Here is the exact step-by-step mental model, demonstrated using a classic problem: House Robber (you are given an array of money in houses nums, and you cannot rob two adjacent houses; find the maximum money you can rob).

Step 1: Identify the "State" (What changes?)

Ask yourself: "If I pause the problem halfway through, what exact information do I need to finish it?"
• These changing variables become the parameters of your recursive function.
• In House Robber: You only need to know which house you are currently standing at (index).
• Function signature: solve(index) = maximum money you can rob starting from index to the end.

Step 2: Find the Recurrence Relation (The Choices)

At your current state, what are all the valid choices you can make? Express the current answer in terms of future states, then figure out your base cases (when to stop).
• In House Robber: At house i, you have two choices: 1. Rob it: You get nums[i], and you must skip the next house, moving to solve(i + 2). 2. Skip it: You get 0, and you move to the next house, solve(i + 1).
• Formula: solve(i) = max(nums[i] + solve(i + 2), solve(i + 1))
• Base Case: If i >= nums.length, there are no houses left, so return 0.
(At this point, you have a working brute-force recursive solution. It is completely valid, just slow because it repeats work.)

Step 3: Add Memoization (Top-Down DP)

Look at the parameters inside your recursive function from Step 1. Create a cache (an array or hash map) with dimensions matching those parameters.
• In House Robber: Only i changes, and i goes from 0 to n - 1. So you need a 1D array memo of size n, initialized to -1.
• How to apply it: 1. Before doing any math in solve(i), check if memo[i] != -1. If so, return memo[i]. 2. Before returning your final max(...) result, save it in memo[i].
python
def rob(nums):
memo = [-1] \* len(nums)

    def solve(i):
        if i >= len(nums):
            return 0
        if memo[i] != -1:
            return memo[i]

        rob_current = nums[i] + solve(i + 2)
        skip_current = solve(i + 1)

        memo[i] = max(rob_current, skip_current)
        return memo[i]

    return solve(0)

Use code with caution.
(In almost all coding interviews, stopping right here is 100% acceptable and optimal in time complexity.)

Step 4: Convert to Tabulation (Bottom-Up DP) — Optional

If you want to eliminate recursion overhead, flip your Top-Down code upside down into loops:

1.  Create the table: Create a dp array of the exact same size as memo.
2.  Fill base cases: Look at your base case (i >= n returns 0). Make the array slightly larger (n + 2) and set dp[n] = 0 and dp[n + 1] = 0.
3.  Reverse the loop direction: In Top-Down, i started at 0 and went up to n. In Bottom-Up, start i at n - 1 and loop down to 0.
4.  Copy the recurrence: Replace solve(...) with dp[...].
    python
    def rob_bottom_up(nums):
    n = len(nums)
    dp = [0] \* (n + 2)
        for i in range(n - 1, -1, -1):
            dp[i] = max(nums[i] + dp[i + 2], dp[i + 1])

        return dp[0]
    Use code with caution.

Quick Cheat Sheet for Common DP Patterns

When doing Step 1 & 2, most DP problems fall into one of these buckets:
• Take / Not Take: Subsets, Knapsack, Coin Change (decide whether to include the current item or skip it).
• Two Pointers / Two Strings: Longest Common Subsequence, Edit Distance (parameters are i for string 1 and j for string 2).
• Grid Traversal: Unique Paths, Minimum Path Sum (parameters are row and col).
• Partitioning: Matrix Chain Multiplication, Palindrome Partitioning (try splitting the array at every possible index k).
If you'd like to practice this 4-step method together, let me know:
• A specific DP problem you want to walk through step-by-step
• Or if you want to try a 2D DP example (like Longest Common Subsequence or 0/1 Knapsack) to see how multiple state variables work

---

To decode confusing Online Assessment (OA) problems, translate the story into simple states and transitions on paper using the smallest possible custom input before writing any code.
OA problems wrap basic array logic inside dense stories (servers, delivery trucks, energy crystals) to hide the pattern. Here is how to break through that confusion, starting with this exact problem, followed by a blueprint for any array DP problem in an OA.

Part 1: Decoding "Min Cost Climbing Stairs"

Forget the C++ code for a second and picture a literal staircase with toll booths.
• Input: cost = [10, 15, 20] (There are 3 stairs: index 0, 1, and 2).
• The "Top" (Destination): The roof is one step after the last stair (index 3). You don't pay anything on the roof; you just need to get there.
• The Rule: You get dropped off at either Stair 0 or Stair 1 for free. Once you stand on a stair, you must pay its toll to jump either 1 step or 2 steps forward.
Tracing the Test Case ([10, 15, 20]):
• Path A: Start at Stair 0 (free) → Pay 10 to jump 2 steps → Land on Stair 2 → Pay 20 to jump 1 step → Reach Roof (index 3). Total = 30.
• Path B (Optimal): Start at Stair 1 (free) → Pay 15 to jump 2 steps → Land directly on the Roof (index 3). Total = 15.
Why the C++ code looks like that:
In that code, dp[i] means: "What is the cheapest way to land on stair i (before paying its toll)?"
• To land on stair i, you either jumped 1 step from i - 1 (so you paid dp[i-1] + cost[i-1]) OR jumped 2 steps from i - 2 (so you paid dp[i-2] + cost[i-2]).

Part 2: What to Do When You Don't Understand an OA Question

When a problem statement or test case makes zero sense, do not stare at the screen. Follow this 3-minute rescue routine:

1. Strip the fluff (Nouns → Data, Verbs → Rules):
   Cross out the story in your head. If an OA says "A robot collects energy batteries along a corridor and can overcharge to skip one...", rewrite it on paper as: "Array A of size n. Pick elements. Constraint: cannot skip more than 1."
2. Invent a tiny test case (n = 2 or n = 3):
   OA sample cases are often huge or tricky. Make your own: arr = [5, 1, 2]. Manually simulate every possible valid move by hand until you get the answer.
3. Reverse-engineer the sample output:
   Look at the sample input and output given in the problem. Ask: "Which exact numbers from the input array were added/picked to produce that output?" Working backward from the output reveals the hidden rule faster than re-reading the prompt.

Part 3: The OA Blueprint for "DP on an Array of Integers"

In OAs (Amazon, Google, Uber, etc.), almost every 1D/2D array DP problem asks you to find the maximum/minimum score or total number of ways across an array arr.
Whenever you see an array of integers and words like "maximum", "minimum", "longest", or "number of ways", build your solution from scratch using these 4 questions:

1. Ask: "What is my decision at index i?"

90% of OA array problems boil down to one of three decision templates at index i:
• Template A: Take or Skip (Subsequence style)
• Examples: House Robber, Knapsack, Max sum with no 3 consecutive elements.
• Thought: "If I take arr[i], which index am I forced to jump to next? If I skip arr[i], where do I go?"
• Template B: Jump Forward (Reachability style)
• Examples: Climbing Stairs, Frog Jump, Minimum Jumps to Reach End.
• Thought: "From index i, I have a loop of possible jump sizes k. Which next index i + k gives the best result?"
• Template C: Partition / Split (Subarray style)
• Examples: Split array into k subarrays to minimize max sum, Burst Balloons.
• Thought: "Where do I end the current subarray? Let's try cutting at every index j from i to n."

2. Ask: "What extra constraint do I need to remember?" (Finding the 2nd State)

In LeetCode Easy, solve(i) is enough. In an OA, there is almost always one extra restriction (e.g., "you can skip at most k times", "you cannot pick the same type twice in a row", or "you have a budget W").
• Rule: Whatever restriction you need to remember from past choices becomes the second parameter of your recursive function!
• Example: If the OA says "Min cost climbing stairs, but you get ONE free pass to jump 3 steps", your state simply changes from solve(i) to solve(i, free_passes_left).

3. Write the Top-Down Recursion First (Never Bottom-Up!)

In an OA, never try to write the for-loop dp table from scratch like the C++ snippet you pasted. It is too easy to mess up index off-by-one errors (i - 1 vs i + 1).
• Write solve(i, constraint) recursively going forward from 0 to n.
• Add a 2D array memo[i][constraint] initialized to -1.
• In 99% of OAs, Top-Down Recursion + Memoization passes all test cases without needing to convert it to loops.

4. Check the Constraints (N) to Confirm DP

Before coding, glance at the input size N at the bottom of the OA prompt:
• N <= 20: Brute force recursion / backtracking (no DP needed).
• N <= 1000 or 5000: O(N²) DP (2 states, like solve(i, j)).
• N <= 100,000 (10⁵): O(N) DP (1 state solve(i), or solve(i, small_constant) like 0/1 or 0..3).
If you'd like to put this into practice, we can:
• Take a real OA-style twisted version of this stair problem (with an extra constraint) and build solve(i, constraint) together from scratch
• Or you can paste another problem statement you found confusing, and we can decode it step-by-step
