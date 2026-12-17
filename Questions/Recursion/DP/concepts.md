To optimize space on your own for any DP problem, follow a simple rule: look at the indices inside your recurrence relation and keep only the previous states you actually read.
Once you have a working tabulation (dp array) solution, you can convert it to space-optimized code mechanically in three steps.

The 3-Step Mental Framework

Step 1: Identify the Dependency Window

Look at your transition equation and ask: "To compute the current state, how far back do I look?"
• Fibonacci: dp[i] = dp[i-1] + dp[i-2]
• You only ever look at i-1 and i-2. Everything from i-3 downward is dead weight.
• Conclusion: Replace the dp array of size n with 2 variables (prev2 and prev1, or a and b).

Step 2: Generalize to 2D DP (Grids, Knapsack, LCS)

In 2D DP, your table is dp[row][col]. Apply the exact same question to the rows:
• Look at dp[i][j] = dp[i-1][j] + dp[i][j-1] (like Unique Paths).
• To compute row i, you only ever read from row i-1 and the current row i. You never touch i-2 or earlier.
• Conclusion: Replace the 2D matrix dp[N][M] with two 1D arrays of size M: prev (representing i-1) and curr (representing i).

Step 3: Shift the Window After Every Iteration

At the end of each loop iteration, slide your variables forward so the "current" values become the "previous" values for the next step:
• 1D DP (Variables):cpp
int curr = prev1 + prev2;
prev2 = prev1; // Shift i-1 into i-2
prev1 = curr; // Shift i into i-1
Use code with caution.
• 2D DP (1D Vectors):cpp
// Inside outer loop for row i:
for (int j = 0; j < M; j++) {
curr[j] = prev[j] + curr[j - 1];
}
prev = curr; // Slide the entire row forward
Use code with caution.

Quick Cheat Sheet for Spotting Space Optimization

Tabulation Recurrence What It Reads Space-Optimized Replacement
dp[i] depends on dp[i-1] Last 1 value 1 variable (prev)
dp[i] depends on dp[i-1], dp[i-2] Last 2 values 2 variables (prev2, prev1)
dp[i] depends on dp[i-1] ... dp[i-k] Last k values Circular array / deque of size k
dp[i][j] depends on dp[i-1][...] Previous row only Two 1D vectors (prev, curr)
dp[i][j] depends on dp[i-1][j] & dp[i-1][j-1] Previous row, left columns only Single 1D vector (iterate j right-to-left)

When Can You NOT Space-Optimize?

1. You need to reconstruct the actual path/solution (e.g., printing the Longest Common Subsequence string, not just its length)—you need the full table to backtrack.
2. Dependencies jump unpredictably (e.g., dp[i] depends on dp[i / 2] or dp[j] for all j < i like in Longest Increasing Subsequence).
   If you want to practice this mental model, would you like to:
   • Walk through converting a 2D DP problem (like 0/1 Knapsack or Unique Paths) from a 2D matrix down to a 1D array?
   • Try a practice problem where you write the tabulation first and optimize the space yourself?
   Let me know how you'd like to continue!
