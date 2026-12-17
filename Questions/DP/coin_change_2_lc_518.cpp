// here count number of way that coins can add up to make target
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
                return 1;
            }
            return 0;
        }

        if (dp[i][target] != -1)
            return dp[i][target];

        int notPick = f(i - 1, target, coins, dp);

        int pick = 0;
        if (coins[i] <= target)
        {
            pick = f(i, target - coins[i], coins, dp);
        }
        return dp[i][target] = pick + notPick;
    }

public:
    int change(int amount, vector<int> &coins)
    {
        vector<vector<int>> dp(coins.size(), vector<int>(amount + 1, -1));
        int ans = f(coins.size() - 1, amount, coins, dp);

        if (ans == 1e9)
            return 0;
        return ans;
    }
};

/*

You're now solving Coin Change II (LeetCode 518), which is slightly different from Coin Change I.

The main difference:

- Coin Change I: Find the minimum number of coins.
- Coin Change II: Find the total number of ways to make the amount.

Your recursive structure is almost correct, but there are 3 important mistakes.

## 1. Mistake in the base case

You wrote:

cpp

```cpp
if(i == 0){
    if(target % coins[0] == 0){
        return target / coins[0];
    }
    return 1e9;
}
```

This base case belongs to Coin Change I, where we minimize the number of coins.

For Coin Change II, we want to count the number of ways.

So change it to:

cpp

```cpp
if(i == 0){
    if(target % coins[0] == 0)
        return 1;

    return 0;
}
```

Why?

Suppose:

cpp

```cpp
coins = {2, 5};
target = 6;
```

When `i == 0`, only coin 2 is available.

- If target is divisible by 2, there is exactly ONE way.
- Otherwise, there are ZERO ways.

## 2. Mistake in the recurrence

You wrote:

cpp

```cpp
return dp[i][target] = pick + notPick;
```

Correct This is actually right\!

Why addition?

Because we are counting the total number of ways.

- `pick` = Number of ways when we pick the current coin.
- `notPick` = Number of ways when we don't pick the current coin.

Therefore:

$$
f(i,target)=pick+notPick
$$

## 3. Mistake in the final answer

You wrote:

cpp

```cpp
if(ans == 1e9) return -1;
```

This is not needed.

Coin Change II expects `0` if no combination exists.

## 5. Understand the difference between Coin Change I and II

| Concept | Coin Change I | Coin Change II |
| --- | --- | --- |
| Goal | Minimum coins | Count total ways |
| Base case (divisible) | `target / coins[0]` | `1` |
| Base case (not divisible) | `1e9` | `0` |
| Pick initialization | `1e9` | `0` |
| Combining answers | `min(pick, notPick)` | `pick + notPick` |
| Impossible answer | `-1` | `0` |

One more important point: Your `pick` recursion still uses `f(i, ...)`, not `f(i-1, ...)`, because unlimited quantities of each coin denomination are allowed.

That's the key idea behind Unbounded Knapsack.

Excellent question\! The reason is that Coin Change I counts the number of coins, whereas Coin Change II counts the number of ways.

Let's understand the difference.

## 1. Coin Change I – Minimum number of coins

We write:

cpp

```cpp
pick = 1 + f(i, target - coins[i], coins, dp);
```

Why `1 +`?

Because we are calculating the minimum number of coins.

Suppose:

cpp

```cpp
coins = {2, 5};
target = 10;
```

If we pick coin 5:

- We have already used 1 coin (the 5).
- We still need to calculate the minimum coins required for the remaining target (5).

Therefore:

$$
pick = 1 + f(i, 10-5)
$$

The `1` represents the coin we just picked.

## 2. Coin Change II – Count total number of ways

We write:

cpp

```cpp
pick = f(i, target - coins[i], coins, dp);
```

Why no `1 +`?

Because we are NOT counting how many coins we used.

We are counting how many different combinations can form the target.

For example:

cpp

```cpp
coins = {1, 2, 5};
target = 5;
```

Possible combinations:

1. 5
2. 2 + 2 + 1
3. 2 + 1 + 1 + 1
4. 1 + 1 + 1 + 1 + 1

Answer = 4 ways.

When we pick a coin, we simply ask:

How many ways can I form the remaining target?

We don't need to add 1 because we aren't counting coins.

## 3. The fundamental difference

|  | Coin Change I | Coin Change II |
| --- | --- | --- |
| What are we calculating? | Minimum coins | Total combinations |
| Pick | `1 + f(...)` | `f(...)` |
| Not Pick | `f(i-1, ...)` | `f(i-1, ...)` |
| Final operation | `min(pick, notPick)` | `pick + notPick` |

Remember this simple rule:

- If the question asks how many elements/items you used, you generally add `1` when picking an item.
- If the question asks how many ways are possible, you count the possibilities by adding the results of different choices, not by adding 1 to each recursive call.

That's why Coin Change I has `1 + f()` and Coin Change II has just `f()`.

*/