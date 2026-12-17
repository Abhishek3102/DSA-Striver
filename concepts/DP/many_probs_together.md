Perfect. Let's switch to fast-track DP training. Instead of solving one question at a time, we'll cover multiple problems in stages, with the complete thinking process and recursive code.

The goal is to master the first 5 steps until they become automatic.

# DP recursion mastery: 5 stages

## Your learning roadmap

# 01

Basic index DP

Climbing stairs, Frog Jump

# 02

Pick / Not Pick

Non-adjacent elements, subsequences

# 03

Multiple choices

Coin change, unlimited supply

# 04

2D DP

Grid paths, two changing indices

# 05

DP on strings

Matching, LCS and edit distance

# Stage 1: Basic index DP

## Problem 1: Climbing Stairs

You can climb either 1 or 2 steps. Find the number of ways to reach stair N.

Step 1. State

$$
f(i)=\text{number of ways to reach stair }i
$$

Step 2. Choices

- Come from `i-1`.
- Come from `i-2`.

Step 3. Combination

Count all ways, so SUM.

$$
f(i)=f(i-1)+f(i-2)
$$

Step 4. Base cases

$$
f(0)=1,\quad f(1)=1
$$

Step 5. Recursion

cpp

```cpp
int f(int i) {
    if(i == 0 || i == 1) return 1;

    return f(i-1) + f(i-2);
}
```

## Problem 2: Frog Jump

You can jump either 1 or 2 indices. Find minimum energy.

Step 1. State

$$
f(i)=\text{minimum energy to reach index }i
$$

Step 2. Choices

- Jump from `i-1`.
- Jump from `i-2`.

Step 3. Combination

Find minimum energy.

$$
f(i)=\min
\begin{cases}
f(i-1)+|h[i]-h[i-1]|\\
f(i-2)+|h[i]-h[i-2]|
\end{cases}
$$

Step 4. Base case

$$
f(0)=0
$$

Step 5. Recursion

cpp

```cpp
int f(int i, vector<int>& h) {
    if(i == 0) return 0;

    int left = f(i-1,h) + abs(h[i]-h[i-1]);

    int right = INT_MAX;
    if(i > 1)
        right = f(i-2,h) + abs(h[i]-h[i-2]);

    return min(left,right);
}
```

Stage 1 takeawayWhen the problem asks for the answer at an index, first ask: From which previous indices can I reach this index?

# Stage 2: Pick / Not Pick pattern

This is one of the most important patterns in DP.

## Problem 3: Maximum Sum of Non-Adjacent Elements

Given an array, find the maximum sum of elements such that no two selected elements are adjacent.

Example:

text

```text
arr = [2, 1, 4, 9]
Answer = 11
```

Pick `2 + 9`.

Step 1. State

$$
f(i)=\text{maximum sum considering indices }0\text{ to }i
$$

Step 2. Choices

At every index, we have two choices:

- Pick current element.
- Do not pick current element.

Visualize the choices at index i

PICK

Take `arr[i]`, so we cannot take the adjacent element.

$$
arr[i]+f(i-2)
$$

NOT PICK

Skip `arr[i]`, so we can consider the previous element.

$$
f(i-1)
$$

Step 3. Combination

Maximum sum means MAX.

$$
f(i)=\max(arr[i]+f(i-2),f(i-1))
$$

Step 4. Base cases

$$
f(-1)=0
$$

$$
f(0)=arr[0]
$$

Step 5. Recursion

cpp

```cpp
int f(int i, vector<int>& arr) {
    if(i < 0) return 0;

    int pick = arr[i] + f(i-2, arr);
    int notPick = f(i-1, arr);

    return max(pick, notPick);
}
```

## Problem 4: Subset Sum

Given an array and a target K, determine whether any subset has sum K.

Example:

text

```text
arr = [1, 2, 3, 4]
K = 6
Answer = true
```

Step 1. State

$$
f(i,target)=\text{whether target can be formed using indices }0...i
$$

Notice that now we need TWO parameters.

Step 2. Choices

- Pick `arr[i]`: Reduce target by `arr[i]`.
- Not pick `arr[i]`: Keep target unchanged.

Step 3. Combination

We need to know whether at least one choice works.

Use OR.

$$
f(i,t)=f(i-1,t-arr[i])\ OR\ f(i-1,t)
$$

Step 4. Base cases

- If target becomes 0, return true.
- If index reaches 0, check whether `arr[0] == target`.

Step 5. Recursion

cpp

```cpp
bool f(int i, int target, vector<int>& arr) {
    if(target == 0) return true;

    if(i == 0)
        return arr[0] == target;

    bool pick = false;

    if(arr[i] <= target)
        pick = f(i-1, target-arr[i], arr);

    bool notPick = f(i-1, target, arr);

    return pick || notPick;
}
```

Stage 2 takeawayWhenever you see a problem involving selecting elements, immediately think:

Pick / Not Pick.

Then decide whether the combination is SUM, MIN, MAX, OR or something else.

# Stage 3: Multiple choices and unlimited supply

## Problem 5: Coin Change (Minimum Coins)

Given coin denominations and an amount, find the minimum number of coins needed. You can use each denomination unlimited times.

Example:

text

```text
coins = [1, 2, 5]
amount = 11
Answer = 3
```

Step 1. State

$$
f(i,target)=\text{minimum coins needed to make target using coins }0...i
$$

Step 2. Choices

- Pick current coin: Remain at index `i`, because unlimited supply.
- Not pick current coin: Move to `i-1`.

Step 3. Combination

Minimum number of coins:

$$
f(i,t)=\min
\begin{cases}
1+f(i,t-coins[i])\\
f(i-1,t)
\end{cases}
$$

Step 4. Base case

When `i == 0`, only coin denomination `coins[0]` is available.

If target is divisible by that coin:

$$
f(0,t)=t/coins[0]
$$

Otherwise, impossible.

Step 5. Recursion

cpp

```cpp
int f(int i, int target, vector<int>& coins) {
    if(i == 0) {
        if(target % coins[0] == 0)
            return target / coins[0];
        return 1e9;
    }

    int notPick = f(i-1, target, coins);

    int pick = 1e9;
    if(coins[i] <= target)
        pick = 1 + f(i, target-coins[i], coins);

    return min(pick, notPick);
}
```

Important observation:

| Problem type           | After picking |
| ---------------------- | ------------- |
| Each element used once | `i-1`         |
| Unlimited supply       | `i`           |
| Non-adjacent selection | `i-2`         |

This distinction is extremely important.

# Stage 4: 2D DP

## Problem 6: Unique Paths

You are given an `m × n` grid. Start at `(0,0)` and reach `(m-1,n-1)`.

You can move only:

- Right
- Down

Find the number of possible paths.

Unique Paths. Leetcode #47 — a JavaScript Solution | by Rick Glascock | Medium

[rixong.medium.com](https://rixong.medium.com/unique-paths-algorithm-e5834962b687?utm_source=chatgpt.com)

Step 1. State

$$
f(i,j)=\text{number of ways to reach cell }(i,j)
$$

Step 2. Choices

To reach `(i,j)`, you can come from:

- Top: `(i-1,j)`
- Left: `(i,j-1)`

Step 3. Combination

Count all ways, so SUM.

$$
f(i,j)=f(i-1,j)+f(i,j-1)
$$

Step 4. Base cases

$$
f(0,0)=1
$$

Out-of-bound indices return 0.

Step 5. Recursion

cpp

```cpp
int f(int i, int j) {
    if(i < 0 || j < 0) return 0;

    if(i == 0 && j == 0) return 1;

    return f(i-1,j) + f(i,j-1);
}
```

Stage 4 takeawayWhen two things change independently, consider two indices:

$$
f(i,j)
$$

# Stage 5: DP on strings

## Problem 7: Longest Common Subsequence (LCS)

Given two strings, find the length of their longest common subsequence.

Example:

text

```text
s1 = "abcde"
s2 = "ace"

Answer = 3
```

Step 1. State

$$
f(i,j)=\text{LCS length using prefixes ending at }i,j
$$

Step 2. Choices

Compare the characters:

- If `s1[i] == s2[j]`: Match them and move both indices.
- Otherwise: Either skip a character from the first string or skip one from the second.

Step 3. Combination

If characters match:

$$
f(i,j)=1+f(i-1,j-1)
$$

Otherwise:

$$
f(i,j)=\max(f(i-1,j),f(i,j-1))
$$

Step 4. Base cases

If either index becomes negative, return 0.

Step 5. Recursion

cpp

```cpp
int f(int i, int j, string& a, string& b) {
    if(i < 0 || j < 0) return 0;

    if(a[i] == b[j])
        return 1 + f(i-1,j-1,a,b);

    return max(
        f(i-1,j,a,b),
        f(i,j-1,a,b)
    );
}
```

# Your master DP pattern sheet

Save this table. It is useful when approaching a new problem.

| Pattern          | State         | Choices         |
| ---------------- | ------------- | --------------- |
| Climbing stairs  | `f(i)`        | Previous 1 or 2 |
| Frog jump        | `f(i)`        | Jump 1 or 2     |
| Non-adjacent sum | `f(i)`        | Pick / Not Pick |
| Subset sum       | `f(i,target)` | Pick / Not Pick |
| Coin change      | `f(i,target)` | Pick / Not Pick |
| Unique paths     | `f(i,j)`      | Up / Left       |
| LCS              | `f(i,j)`      | Match / Skip    |

# Test yourself: 8 quick questions

Try these without looking at the solutions above. These test whether you can identify the correct state, choices and operation.

DP checkpoint

7/8 answered

1. You need to count ways to reach stair N. You can jump 1, 2 or 3 steps.

0 f(i)

f(i,target)

f(i,j)

2. You need maximum sum with no adjacent elements.

Take all elements

1 Pick / Not Pick

Move Left / Right

3. You need to find whether a subset makes target K.

MIN

1 SUM

OR

4. You need minimum cost to reach the destination.

SUM

1 MIN

MAX

5. Each coin can be used unlimited times. After picking coin i, where do you go?

i-1

i-2

2 i

6. You need the number of paths in a grid using right and down moves.

f(i)

1 f(i,j)

f(i,target)

7. You need the maximum profit from several valid choices.

MIN

1 MAX

OR

8. In LCS, when both current characters match, what happens?

Move both indices diagonally

Move only first index

Move only second index

Check all answers

## What I want you to remember

Before writing a single line of DP code, train yourself to say these four things:

1. State: What does `f(i)` or `f(i,j)` represent?
2. Choices: What are ALL the possible choices?
3. Operation: SUM / MIN / MAX / OR / AND?
4. Base case: When should recursion stop?

Then write the recursive function.

My recommended next milestone: Master these 7 problem patterns, then move to harder variations such as 0/1 Knapsack, partition DP, matrix chain multiplication and DP on subsequences.
