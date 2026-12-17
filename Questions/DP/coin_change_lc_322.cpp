#include <bits/stdc++.h>
using namespace std;

class Solution
{
    int f(int i, int target, vector<int> &coins, vector<vector<int>> &dp)
    {
        if (i == 0)
        {
            if (target % coins[0] == 0)
            {
                return target / coins[0];
            }

            return 1e9;
        }

        if (dp[i][target] != -1)
        {
            return dp[i][target];
        }

        int notPick = f(i - 1, target, coins, dp);

        int pick = 1e9;

        if (coins[i] <= target)
        {
            pick = 1 + f(i, target - coins[i], coins, dp);
        }
        return dp[i][target] = min(pick, notPick);
    }

public:
    int coinChange(vector<int> &coins, int amount)
    {
        vector<vector<int>> dp(coins.size(), vector<int>(amount + 1, -1));
        int ans = f(coins.size() - 1, amount, coins, dp);
        if (ans == 1e9)
            return -1;
        return ans;
    }
};

// -------------------------------------------     tabulation(bottom up)             -----------------------------------------

/*

Coin Change using your current recursive code works Top-Down DP (when combined with memoization).

Let's understand the difference.

## 1. Top-Down (Recursion + Memoization)

You start with the final problem:

cpp

```cpp
f(7, 12)
```

Then recursion breaks it into smaller problems.

For example:

text

```text
f(7,12)
   |
   |-- Pick     → 1 + f(7,4)
   |
   |-- Not Pick → f(6,12)
```

Then those smaller problems are broken down further.

Top-DownDirection: Big problem → Smaller problems

text

```text
     f(7,12)
        |
     f(6,12)
        |
     f(5,12)
        |
     f(4,12)
        |
     ...
```

You start from the answer you want and recursively reach the base cases.

Your code:

cpp

```cpp
int ans = f(7, 12, coins, dp);
```

This is Top-Down because you start with the final state.

## 2. Bottom-Up (Tabulation)

Here, we don't use recursion.

Instead, we start by solving the smallest problems and gradually build towards the final answer.

For example:

text

```text
dp[0][0]
dp[0][1]
dp[0][2]
...
```

Then we fill the next rows until we reach:

cpp

```cpp
dp[7][12]
```

Bottom-UpDirection: Smaller problems → Bigger problems

text

```text
     dp[0][...]
          ↓
     dp[1][...]
          ↓
     dp[2][...]
          ↓
        ...
          ↓
     dp[7][12]
```

We build the answer from previously calculated smaller answers.

## 3. Bottom-Up code for Coin Change

cpp

```cpp
*/
int coinChange(vector<int> &coins, int amount)
{

    int n = coins.size();

    vector<vector<int>> dp(
        n, vector<int>(amount + 1, 1e9));

    // Base case
    for (int t = 0; t <= amount; t++)
    {
        if (t % coins[0] == 0)
            dp[0][t] = t / coins[0];
    }

    // Fill the DP table
    for (int i = 1; i < n; i++)
    {

        for (int t = 0; t <= amount; t++)
        {

            int notPick = dp[i - 1][t];

            int pick = 1e9;

            if (coins[i] <= t)
            {
                pick = 1 + dp[i][t - coins[i]];
            }

            dp[i][t] = min(pick, notPick);
        }
    }

    return dp[n - 1][amount];
}
/*
```

Notice something important:

| Top-Down | Bottom-Up |
| --- | --- |
| `f(i-1, target)` | `dp[i-1][target]` |
| `1 + f(i, target-coin)` | `1 + dp[i][target-coin]` |
| Recursion | Loops |
| Starts with final state | Starts with base cases |

The recurrence is exactly the same. Only the way we calculate the states changes.

## 4. Remember this for DP interviews

- Top-Down: Start with the big problem and break it into smaller problems.
- Bottom-Up: Start with smaller problems and build the big answer.

For your current Coin Change recursionYou are using Top-Down recursion. If you add a `dp` array to store previously calculated states, it becomes Top-Down DP with Memoization.

If you use nested loops to fill the DP array, it becomes Bottom-Up DP with Tabulation.

*/