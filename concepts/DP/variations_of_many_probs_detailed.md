Now we'll move to DP Level 2: Variations and problem-solving mastery.

We won't introduce new DP patterns. We'll take the same 7 patterns and solve different variations until you can recognize them immediately in an interview or coding assessment.

The focus is not memorizing solutions. It's learning how to derive the recursion from the problem statement.

# DP Level 2 — Variation training

## Our 7 pattern groups

| Stage | Pattern                  | What we'll master                       |
| ----- | ------------------------ | --------------------------------------- |
| 1     | Frog Jump                | Variable jumps, K jumps, minimum energy |
| 2     | Maximum Non-Adjacent Sum | Pick/Not Pick variations                |
| 3     | DP on Arrays             | Index, target, subsequences             |
| 4     | DP on Strings            | Matching, skipping, comparing           |
| 5     | Min / Max DP             | Optimize among choices                  |
| 6     | Number of Ways           | Count all valid possibilities           |
| 7     | Mixed practice           | Identify the pattern independently      |

For every problem, we'll follow:

1. State/index.
2. All possible choices.
3. Combine choices.
4. Base cases.
5. Recursive code.

Let's begin.

# Stage 1 — Frog Jump variations

## Variation 1: Frog Jump with K distances

Problem: A frog is standing at index 0. It can jump up to K positions forward. Find the minimum energy required to reach index N-1.

Energy for jumping from `j` to `i`:

$$
|height[i]-height[j]|
$$

### Step 1. State

$$
f(i)=\text{minimum energy to reach index }i
$$

### Step 2. Choices

Previously, we only had two choices: `i-1` and `i-2`.

Now we can come from ANY index in the range:

$$
j \in [i-K,i-1]
$$

Each possible jump is a choice.

### Step 3. Combination

The question asks for minimum energy.

$$
f(i)=\min_{j=i-K}^{i-1}
\left(f(j)+|h[i]-h[j]|\right)
$$

Only consider valid indices.

### Step 4. Base case

$$
f(0)=0
$$

### Step 5. Recursion

cpp

```cpp
int f(int i, vector<int>& h, int k) {
    if(i == 0) return 0;

    int mini = INT_MAX;

    for(int j = 1; j <= k; j++) {
        if(i-j >= 0) {
            int energy = f(i-j,h,k)
                       + abs(h[i]-h[i-j]);

            mini = min(mini,energy);
        }
    }

    return mini;
}
```

What changed?

Nothing about the DP pattern changed.

Only the number of choices changed.

Key learningWhenever a problem says up to K jumps, any previous K positions, or jump at most K steps, think of a loop over previous indices.

## Variation 2: Frog Jump with maximum jump distance and a penalty

Problem: A frog can jump 1, 2 or 3 positions. Every jump also incurs a fixed penalty P, in addition to the height difference. Find minimum energy.

State:

$$
f(i)=\text{minimum energy to reach }i
$$

Choices:

$$
i-1,\ i-2,\ i-3
$$

Combination:

$$
f(i)=\min_{j=1}^{3}
\left(f(i-j)+|h[i]-h[i-j]|+P\right)
$$

Base case:

$$
f(0)=0
$$

The only difference from ordinary Frog Jump is the extra cost added to every transition.

## Variation 3: Frog Jump — identify the recurrence

Suppose the frog can jump 1, 2, 3 or 4 positions. You need the minimum energy.

Try deriving the solution 1. What is the state?

f(i) = number of ways to reach i

f(i) = minimum energy to reach i

f(i) = maximum height up to i

2. What are the possible previous indices?

i-1 and i-2

i-1, i-2, i-3 and i-4

Only i-4

3. Which operation?

SUM

MAX

MIN

Check answers

# Stage 2 — Take / Not Take variations

This is probably the most important pattern to master.

The fundamental idea:

At index `i`, you have two choices:

- Take the current element.
- Don't take the current element.

What changes is the next state and the operation used to combine the answers.

## Variation 4: Maximum sum of non-adjacent elements

Given:

cpp

```cpp
arr = {2, 1, 4, 9, 3};
```

Find the maximum sum without taking adjacent elements.

State

$$
f(i)=\text{maximum sum using indices }0\text{ to }i
$$

Choices

- Take: `arr[i] + f(i-2)`
- Not take: `f(i-1)`

Combination

$$
f(i)=\max(arr[i]+f(i-2),f(i-1))
$$

Base cases

$$
f(-1)=0
$$

$$
f(0)=arr[0]
$$

Recursion

cpp

```cpp
int f(int i, vector<int>& arr) {
    if(i < 0) return 0;

    int take = arr[i] + f(i-2, arr);
    int notTake = f(i-1, arr);

    return max(take, notTake);
}
```

## Variation 5: Maximum sum of non-adjacent elements in a circular array

Now the first and last elements are also considered adjacent.

Example:

text

```text
arr = [2, 3, 2]
```

You cannot pick both index 0 and index 2.

The trick: Divide the problem into two cases.

- Case 1: Exclude the last element.
- Case 2: Exclude the first element.

Now solve ordinary maximum non-adjacent sum on both ranges.

$$
Answer=\max(f(0,n-2),f(1,n-1))
$$

Here `f(l,r)` means maximum non-adjacent sum in the range `l` to `r`.

cpp

```cpp
int solve(int l, int r, vector<int>& a) {
    int n = r-l+1;
    if(n <= 0) return 0;

    vector<int> dp(n+1, 0);

    for(int i = 1; i <= n; i++) {
        int take = a[l+i-1];
        if(i > 1) take += dp[i-2];

        int notTake = dp[i-1];

        dp[i] = max(take, notTake);
    }

    return dp[n];
}

int rob(vector<int>& a) {
    int n = a.size();

    if(n == 1) return a[0];

    return max(
        solve(0,n-2,a),
        solve(1,n-1,a)
    );
}
```

This is a variation of the same Take/Not Take pattern, with a restriction on the endpoints.

## Variation 6: Count subsets with a given sum

Given:

text

```text
arr = [1, 2, 3, 4]
target = 5
```

Find the number of subsets whose sum equals 5.

Possible subsets:

- `{1,4}`
- `{2,3}`

Answer = 2.

Step 1. State

$$
f(i,t)=\text{number of subsets using indices }0...i
\text{ with sum }t
$$

Step 2. Choices

- Take current element: `f(i-1,t-arr[i])`
- Don't take: `f(i-1,t)`

Step 3. Combination

We need to count all possibilities.

Therefore, SUM.

$$
f(i,t)=f(i-1,t-arr[i])+f(i-1,t)
$$

Step 4. Base cases

cpp

```cpp
if(target == 0) return 1;
if(i == 0) return arr[0] == target;
```

Important: If zero-valued elements are allowed, use carefully designed base cases so that both taking and not taking zero are counted.

Step 5. Recursion

cpp

```cpp
int f(int i, int target, vector<int>& a) {
    if(i == 0) {
        if(target == 0 && a[0] == 0) return 2;
        if(target == 0 || target == a[0]) return 1;
        return 0;
    }

    int notTake = f(i-1,target,a);

    int take = 0;
    if(a[i] <= target)
        take = f(i-1,target-a[i],a);

    return take + notTake;
}
```

### Notice the pattern change

| Problem                  | Take            | Not Take        | Combination |
| ------------------------ | --------------- | --------------- | ----------- |
| Maximum non-adjacent sum | `arr[i]+f(i-2)` | `f(i-1)`        | MAX         |
| Subset sum possible      | `f(i-1,t-a[i])` | `f(i-1,t)`      | OR          |
| Count subsets            | `f(i-1,t-a[i])` | `f(i-1,t)`      | SUM         |
| Minimum subset cost      | Depends on cost | Depends on cost | MIN         |

The choices can remain identical while the combination operation changes according to the question.

# Stage 3 — DP on arrays variations

Here we'll focus on index-based states and array selections.

## Variation 7: Partition Equal Subset Sum

Given an array, determine whether it can be divided into two subsets having equal sums.

Example:

text

```text
arr = [1, 5, 11, 5]
```

Total sum = 22.

We need two subsets with sum 11.

One possible partition:

text

```text
[11] and [1, 5, 5]
```

Step 1. State

$$
f(i,target)=\text{can we form target using indices }0...i?
$$

Step 2. Choices

- Take current element.
- Don't take current element.

Step 3. Combination

OR, because only one valid subset is needed.

$$
f(i,t)=f(i-1,t-a[i])\ OR\ f(i-1,t)
$$

Step 4. Base cases

Same as subset sum.

Step 5. Recursion

Same recursive function as Subset Sum.

The only additional observation:

$$
\text{If total sum is odd, answer is false.}
$$

Otherwise, check whether a subset with sum `total/2` exists.

## Variation 8: Minimum Subset Sum Difference

Divide an array into two subsets such that the absolute difference between their sums is minimum.

Suppose:

text

```text
arr = [1, 2, 3, 4]
```

Total = 10.

If one subset has sum `s1`, the other has:

$$
s2=10-s1
$$

Difference:

$$
|s1-s2|=|10-2s1|
$$

State

$$
f(i,t)=\text{whether subset sum }t\text{ is possible}
$$

Choices

Take / Not Take.

Combination

OR.

Final answer

Find the minimum:

$$
\min_{s1=0}^{total}
|total-2s1|
$$

over all achievable subset sums.

Notice something important: The DP state and recurrence are the same as Subset Sum. Only the final answer changes.

## Variation 9: Longest Increasing Subsequence (LIS)

Given an array, find the length of the longest strictly increasing subsequence.

Example:

text

```text
arr = [10, 9, 2, 5, 3, 7, 101, 18]
```

Answer = 4.

One valid subsequence is:

text

```text
[2, 3, 7, 101]
```

This uses a slightly richer state, but it is still index-based DP.

Step 1. State

$$
f(i)=\text{length of LIS ending exactly at index }i
$$

Step 2. Choices

Look at every previous index `j`:

$$
0 \leq j < i
$$

If:

$$
arr[j] < arr[i]
$$

we can extend the subsequence ending at `j`.

Step 3. Combination

Take the maximum length.

$$
f(i)=1+\max_{j<i,\ arr[j]<arr[i]}f(j)
$$

If no valid previous index exists, `f(i)=1`.

Step 4. Base case

Every element alone forms a subsequence of length 1.

$$
f(i)=1
$$

before considering previous indices.

Step 5. Recursion / direct DP formulation

This particular recurrence naturally uses a loop over earlier indices:

cpp

```cpp
int lis(vector<int>& a) {
    int n = a.size();
    vector<int> dp(n, 1);

    int ans = 1;

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < i; j++) {
            if(a[j] < a[i]) {
                dp[i] = max(dp[i], 1 + dp[j]);
            }
        }

        ans = max(ans, dp[i]);
    }

    return ans;
}
```

Important distinction: LIS is still index DP, but it asks you to consider all earlier indices that satisfy a condition, rather than just `i-1` or `i-2`.

# Stage 4 — DP on strings variations

The same two-index state appears frequently in string DP.

## Variation 10: Longest Common Subsequence

Given two strings, find the longest common subsequence.

text

```text
a = "abcde"
b = "ace"
```

Answer = 3.

State

$$
f(i,j)=\text{LCS length using prefixes ending at }i,j
$$

Choices

- If characters match: Take both.
- Otherwise: Skip one character from either string.

Combination

If match:

$$
f(i,j)=1+f(i-1,j-1)
$$

If not match:

$$
f(i,j)=\max(f(i-1,j),f(i,j-1))
$$

Base case

If either index is negative, return 0.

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

## Variation 11: Longest Common Substring

This is different from subsequence.

A substring must be continuous.

text

```text
a = "abcjkl"
b = "acjkl"
```

The common substring `"jkl"` has length 3.

State

$$
f(i,j)=\text{length of common suffix ending at }i,j
$$

Choices

If characters match, extend the common suffix:

$$
f(i,j)=1+f(i-1,j-1)
$$

If characters do not match:

$$
f(i,j)=0
$$

Combination

We want the maximum over all ending positions.

$$
Answer=\max_{i,j}f(i,j)
$$

Base case

If either index is out of bounds on the left, return 0.

cpp

```cpp
int longestCommonSubstring(string a, string b) {
    int n = a.size(), m = b.size();
    vector<vector<int>> dp(n+1, vector<int>(m+1, 0));

    int ans = 0;

    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= m; j++) {
            if(a[i-1] == b[j-1]) {
                dp[i][j] = 1 + dp[i-1][j-1];
                ans = max(ans, dp[i][j]);
            }
        }
    }

    return ans;
}
```

Remember the difference:

| LCS                               | Longest Common Substring                |
| --------------------------------- | --------------------------------------- |
| Characters need not be continuous | Characters must be continuous           |
| Mismatch: MAX of skips            | Mismatch: RESET to 0                    |
| Final answer at `f(n-1,m-1)`      | Final answer is maximum over all states |

## Variation 12: Minimum Insertions/Deletions to Convert One String to Another

Given two strings, find the minimum number of insertions and deletions to convert string A into string B.

The key observation:

Find the LCS first.

$$
LCS=\text{longest common subsequence length}
$$

Then:

$$
Deletions=|A|-LCS
$$

$$
Insertions=|B|-LCS
$$

$$
Answer=Deletions+Insertions
$$

This is a good example of how one DP solution can help solve another problem.

# Stage 5 — MIN / MAX variations

Here, the central idea is:

Explore every valid choice and select the one giving the best answer.

## Variation 13: Minimum Coins

Given:

text

```text
coins = [1, 2, 5]
amount = 11
```

Find the minimum number of coins required. Each coin can be used unlimited times.

Step 1. State

$$
f(i,t)=\text{minimum coins needed to form }t
$$

using coins from index 0 to i.

Step 2. Choices

- Take coin `i`: Stay at index `i`.
- Don't take coin `i`: Move to `i-1`.

Step 3. Combination

$$
f(i,t)=\min
\begin{cases}
1+f(i,t-coins[i])\\
f(i-1,t)
\end{cases}
$$

Step 4. Base case

If only the first coin is available:

$$
f(0,t)=
\begin{cases}
t/coins[0] & \text{if divisible}\\
\infty & \text{otherwise}
\end{cases}
$$

Step 5. Recursion

Same as the Coin Change solution from Stage 3.

## Variation 14: Maximum Profit from Picking Elements

Given an array of profits, select elements such that no two adjacent elements are selected. Find the maximum profit.

text

```text
profit = [3, 2, 7, 10]
```

State

$$
f(i)=\text{maximum profit considering indices }0...i
$$

Choices

- Take: `profit[i] + f(i-2)`
- Don't take: `f(i-1)`

Combination

$$
f(i)=\max(profit[i]+f(i-2),f(i-1))
$$

This is exactly maximum sum of non-adjacent elements.

The only difference is the problem statement calls the values profit instead of array elements.

## Variation 15: Minimum Path Sum in a Grid

You have a grid containing costs. Move only right or down. Find the minimum cost to reach the bottom-right cell.

Minimum Path Sum In a Grid (DP 10) - Tutorial

[takeuforward.org](https://takeuforward.org/data-structure/minimum-path-sum-in-a-grid-dp-10?utm_source=chatgpt.com)

Step 1. State

$$
f(i,j)=\text{minimum cost to reach cell }(i,j)
$$

Step 2. Choices

- Come from top: `(i-1,j)`.
- Come from left: `(i,j-1)`.

Step 3. Combination

$$
f(i,j)=grid[i][j]+\min(f(i-1,j),f(i,j-1))
$$

Step 4. Base cases

- `f(0,0) = grid[0][0]`
- Out-of-bounds states return infinity.

Step 5. Recursion

cpp

```cpp
int f(int i, int j, vector<vector<int>>& a) {
    if(i < 0 || j < 0) return 1e9;

    if(i == 0 && j == 0)
        return a[0][0];

    int up = f(i-1,j,a);
    int left = f(i,j-1,a);

    return a[i][j] + min(up,left);
}
```

### What to learn from Stage 5

| Problem asks        | Your operation |
| ------------------- | -------------- |
| Minimum energy      | MIN            |
| Minimum cost        | MIN            |
| Minimum coins       | MIN            |
| Maximum profit      | MAX            |
| Maximum sum         | MAX            |
| Longest subsequence | MAX            |

# Stage 6 — Number of Ways variations

This stage is important because many problems look like MIN/MAX problems but actually ask you to count possibilities.

The rule:

$$
\boxed{\text{Count all valid choices} \Rightarrow \text{SUM}}
$$

## Variation 16: Unique Paths

A robot starts at `(0,0)` and needs to reach `(m-1,n-1)`. It can move right or down.

State

$$
f(i,j)=\text{number of ways to reach }(i,j)
$$

Choices

- From top.
- From left.

Combination

$$
f(i,j)=f(i-1,j)+f(i,j-1)
$$

Base case

$$
f(0,0)=1
$$

Out-of-bounds returns 0.

Recursion

cpp

```cpp
int f(int i, int j) {
    if(i < 0 || j < 0) return 0;

    if(i == 0 && j == 0) return 1;

    return f(i-1,j) + f(i,j-1);
}
```

## Variation 17: Coin Change — Count Combinations

Given:

text

```text
coins = [1, 2, 5]
amount = 5
```

Find the number of combinations to make amount 5. Coins can be reused unlimited times.

Possible combinations:

text

```text
1+1+1+1+1
1+1+1+2
1+2+2
5
```

Answer = 4.

Step 1. State

$$
f(i,t)=\text{number of combinations to make }t
$$

using coin indices `0...i`.

Step 2. Choices

- Take: Stay at index `i`.
- Don't take: Move to `i-1`.

Step 3. Combination

SUM.

$$
f(i,t)=f(i,t-coins[i])+f(i-1,t)
$$

Step 4. Base cases

If `i == 0`, only the first denomination is available:

$$
f(0,t)=
\begin{cases}
1 & t \bmod coins[0]=0\\
0 & \text{otherwise}
\end{cases}
$$

Also:

$$
f(i,0)=1
$$

Step 5. Recursion

cpp

```cpp
int f(int i, int target, vector<int>& coins) {
    if(i == 0)
        return target % coins[0] == 0;

    int notTake = f(i-1,target,coins);

    int take = 0;
    if(coins[i] <= target)
        take = f(i,target-coins[i],coins);

    return take + notTake;
}
```

## Variation 18: Count the number of subsets with sum K

We already solved this, but let's understand the important difference.

text

```text
arr = [1, 2, 3, 4]
target = 5
```

State

$$
f(i,t)=\text{number of subsets forming sum }t
$$

Choices

- Take.
- Not Take.

Combination

SUM.

$$
f(i,t)=f(i-1,t-a[i])+f(i-1,t)
$$

The difference between Subset Sum and Count Subsets:

| Subset Sum         | Count Subsets  |
| ------------------ | -------------- |
| Is it possible?    | How many ways? |
| Boolean state      | Integer state  |
| OR                 | SUM            |
| Returns true/false | Returns number |

This distinction is extremely important in DP interviews.

# Stage 7 — Mixed problem recognition

Now let's test whether you can identify the pattern without being told what pattern it is.

These are variations of the patterns we have already studied.

## Practice set: 12 questions

Try identifying the state, choices and operation before reading the solution.

Your DP test

0/12 answered

QUESTION 1

Frog Jump

A frog can jump 1, 2, 3, 4 or 5 positions. Find minimum energy.

f(i), previous 5 indices, MIN

f(i), previous 5 indices, SUM

f(i), Pick/Not Pick, MAX

QUESTION 2

Frog Jump

A frog can jump either 1 or 2 steps. Find the number of ways to reach N.

MIN

MAX

SUM

QUESTION 3

Take / Not Take

Find maximum sum of elements with no two adjacent.

Take i and go to i-1

Take i and go to i-2; or skip i and go to i-1

Only skip i

QUESTION 4

Take / Not Take

Count the subsets whose sum equals K.

MIN

SUM

MAX

QUESTION 5

Array DP

Can an array be partitioned into two equal-sum subsets?

Subset Sum with OR

Subset Sum with MIN

LCS with MAX

QUESTION 6

Array DP

Find the longest strictly increasing subsequence.

Minimum of previous states

Maximum among valid previous indices plus 1

Sum all previous states

QUESTION 7

String DP

In LCS, current characters match. What do you do?

Move both indices and add 1

Move only first index

Return 0

QUESTION 8

String DP

In longest common substring, current characters do not match.

Take maximum of two skips

Reset current state to 0

Add 1

QUESTION 9

MIN / MAX

Find minimum cost to reach the bottom-right cell in a grid.

SUM of all paths

MIN of top and left plus current cell

MAX of top and left

QUESTION 10

MIN / MAX

Find minimum coins using unlimited denominations.

Take: stay at i; Not take: i-1; MIN

Take: i-1; Not take: i-2; SUM

Take: stay at i; Not take: i-1; MAX

QUESTION 11

Number of Ways

Count all paths from top-left to bottom-right moving right and down.

MIN

MAX

SUM

QUESTION 12

Number of Ways

Count combinations to make a target using unlimited coins.

MIN of take and not take

SUM of take and not take

MAX of take and not take

Submit all answers

# Final DP cheat sheet — Memorize this

This is the complete thinking framework we have trained.

| Problem type         | State    | Choices                | Operation       |
| -------------------- | -------- | ---------------------- | --------------- |
| Frog Jump            | `f(i)`   | Previous K indices     | MIN             |
| Climbing Stairs      | `f(i)`   | Previous 1, 2 steps    | SUM             |
| Maximum non-adjacent | `f(i)`   | Take / Not Take        | MAX             |
| Subset Sum           | `f(i,t)` | Take / Not Take        | OR              |
| Count Subsets        | `f(i,t)` | Take / Not Take        | SUM             |
| Minimum Coins        | `f(i,t)` | Take / Not Take        | MIN             |
| Partition Equal Sum  | `f(i,t)` | Take / Not Take        | OR              |
| LIS                  | `f(i)`   | Previous valid indices | MAX             |
| LCS                  | `f(i,j)` | Match / Skip           | MAX             |
| Common Substring     | `f(i,j)` | Match / Reset          | MAX over states |
| Grid Unique Paths    | `f(i,j)` | Up / Left              | SUM             |
| Minimum Grid Path    | `f(i,j)` | Up / Left              | MIN             |

## 5 questions to ask yourself whenever you see a DP problem

1. What is changing? Can I represent it with an index?
2. What are ALL the possible choices at that index?
3. Does the problem ask for count, minimum, maximum or possibility?
4. What are the base cases, including invalid states?
5. Can I write the recursion using these choices?

## What to master before moving to memoization

I recommend being able to derive these without looking at solutions:

- Frog Jump with K jumps.
- Maximum non-adjacent sum and circular variation.
- Subset Sum and Count Subsets.
- Partition Equal Subset Sum.
- Minimum Coins and Count Coin Combinations.
- LIS.
- LCS and Longest Common Substring.
- Unique Paths and Minimum Path Sum.

One important distinction: MIN, MAX and SUM are not separate DP patterns by themselves. They are operations you apply when combining the answers from your choices. Recognizing that is what makes many seemingly different DP problems feel familiar.

Once these recurrences feel natural, memoization, tabulation and space optimization become the next step.

---

Now you're ready for DP Level 3: Converting Recursion into Memoization, Tabulation and Space Optimization.

You've practised identifying:

- State / index
- All possible choices
- SUM / MIN / MAX / OR
- Base cases
- Recursive code

Now we'll learn how to optimize that recursion.

# Level 3 roadmap

1. Step 1: Recursion → Memoization
   Store previously calculated answers using a DP array.
2. Step 2: Memoization → Tabulation
   Convert recursive calls into loops.
3. Step 3: Understand traversal order
   Learn how to determine which state must be calculated first.
4. Step 4: Tabulation → Space Optimization
   Remove unnecessary DP arrays and retain only required previous states.
5. Step 5: Practice all 7 patterns
   Apply all three optimization techniques to the patterns you've learned.

# Step 1: Recursion → Memoization

Let's take Frog Jump.

Recursive solution:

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

Problem: The same index can be calculated multiple times.

Solution: Store the answer for every index.

cpp

```cpp
int f(int i, vector<int>& h, vector<int>& dp) {
    if(i == 0) return 0;

    if(dp[i] != -1) return dp[i];

    int left = f(i-1,h,dp) + abs(h[i]-h[i-1]);

    int right = INT_MAX;
    if(i > 1)
        right = f(i-2,h,dp) + abs(h[i]-h[i-2]);

    return dp[i] = min(left,right);
}
```

Call it using:

cpp

```cpp
vector<int> dp(n,-1);
cout << f(n-1,h,dp);
```

Remember:

Memoization = Recursion + DP array + checking before calculating.

# Step 2: Memoization → Tabulation

Now remove recursion.

The basic rule:

1. Create a DP array.
2. Write base cases.
3. Write a loop.
4. Convert recursive dependencies into array accesses.

cpp

```cpp
int frogJump(vector<int>& h) {
    int n = h.size();

    vector<int> dp(n,-1);
    dp[0] = 0;

    for(int i = 1; i < n; i++) {
        int left = dp[i-1] + abs(h[i]-h[i-1]);

        int right = INT_MAX;

        if(i > 1)
            right = dp[i-2] + abs(h[i]-h[i-2]);

        dp[i] = min(left,right);
    }

    return dp[n-1];
}
```

# Step 3: Tabulation → Space Optimization

Observe the recurrence:

$$
dp[i]=\min(dp[i-1]+\text{cost},dp[i-2]+\text{cost})
$$

Do we really need the entire DP array?

No. We only need the previous two states.

cpp

```cpp
int frogJump(vector<int>& h) {
    int n = h.size();

    int prev = 0;
    int prev2 = 0;

    for(int i = 1; i < n; i++) {
        int left = prev + abs(h[i]-h[i-1]);

        int right = INT_MAX;
        if(i > 1)
            right = prev2 + abs(h[i]-h[i-2]);

        int curr = min(left,right);

        prev2 = prev;
        prev = curr;
    }

    return prev;
}
```

# Your next training sequence

We'll now repeat this conversion process for all 7 patterns.

| Pattern          | Memoization | Tabulation | Space optimization |
| ---------------- | ----------- | ---------- | ------------------ |
| Frog Jump        | Yes         | Yes        | Yes                |
| Non-adjacent sum | Yes         | Yes        | Yes                |
| DP on arrays     | Yes         | Yes        | Where possible     |
| DP on strings    | Yes         | Yes        | Where possible     |
| MIN / MAX        | Yes         | Yes        | Where possible     |
| Number of ways   | Yes         | Yes        | Where possible     |
| Mixed problems   | Yes         | Yes        | Where possible     |

## First exercise: Test your understanding

1. What is memoization?

Recursion + storing calculated states

Only loops

Removing the DP array

2. In tabulation, what do we generally write first?

Recursive calls

Base cases

Return statement

3. Frog Jump needs only the previous two states. What can we do?

Use a 2D array

Use two variables for previous states

Use recursion again

Check answers

My recommendation: Don't rush into new DP patterns yet. First become so comfortable with these 7 patterns that you can independently write all three versions: recursion, memoization and tabulation.
