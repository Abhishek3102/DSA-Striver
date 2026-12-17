// Dynamic Programming Solutions - DSA Striver Syntax Coverage
#include <bits/stdc++.h>
using namespace std;

// Problem 1: Fibonacci using memoization
int fibonacciMemo(int n, vector<int> &dp)
{
    if (n <= 1)
        return n;
    if (dp[n] != -1)
        return dp[n];
    return dp[n] = fibonacciMemo(n - 1, dp) + fibonacciMemo(n - 2, dp);
}

// Test Case 1 for Problem 1:
// Input: n = 6
// Output: 8

// Test Case 2 for Problem 1:
// Input: n = 10
// Output: 55

// Problem 2: Fibonacci using tabulation
int fibonacciTab(int n)
{
    if (n <= 1)
        return n;
    vector<int> dp(n + 1);
    dp[0] = 0;
    dp[1] = 1;
    for (int i = 2; i <= n; i++)
    {
        dp[i] = dp[i - 1] + dp[i - 2];
    }
    return dp[n];
}
// Problem 3: Nth Fibonacci using matrix exponentiation
long long fibonacciMatrix(long long n)
{
    if (n == 0)
        return 0;
    if (n == 1)
        return 1;

    long long F[2][2] = {{1, 1}, {1, 0}};
    long long result[2][2] = {{1, 0}, {0, 1}};

    while (n > 0)
    {
        if (n % 2 == 1)
        {
            long long temp[2][2] = {{0, 0}, {0, 0}};
            for (int i = 0; i < 2; i++)
                for (int j = 0; j < 2; j++)
                    for (int k = 0; k < 2; k++)
                        temp[i][j] += result[i][k] * F[k][j];
            for (int i = 0; i < 2; i++)
                for (int j = 0; j < 2; j++)
                    result[i][j] = temp[i][j];
        }
        long long temp[2][2] = {{0, 0}, {0, 0}};
        for (int i = 0; i < 2; i++)
            for (int j = 0; j < 2; j++)
                for (int k = 0; k < 2; k++)
                    temp[i][j] += F[i][k] * F[k][j];
        for (int i = 0; i < 2; i++)
            for (int j = 0; j < 2; j++)
                F[i][j] = temp[i][j];
        n = n / 2;
    }
    return result[0][0];
}

// Test Case 1 for Problem 3:
// Input: n = 6
// Output: 8

// Problem 4: Climbing stairs (1 or 2 steps)
int climbStairs(int n)
{
    if (n <= 2)
        return n;
    int a = 1, b = 2;
    for (int i = 3; i <= n; i++)
    {
        int c = a + b;
        a = b;
        b = c;
    }
}
// Problem 5: Coin change (minimum coins)
int minCoins(vector<int> &coins, int amount)
{
    vector<int> dp(amount + 1, amount + 1);
    dp[0] = 0;
    for (int i = 1; i <= amount; i++)
    {
        for (int coin : coins)
        {
            if (i >= coin)
                dp[i] = min(dp[i], 1 + dp[i - coin]);
        }
    }
    return dp[amount] > amount ? -1 : dp[amount];
}

// Test Case 1 for Problem 5:
// coins = [1, 2, 5], amount = 11
// Output: 3 (11 = 5 + 5 + 1)

// Test Case 2 for Problem 5:
// coins = [2], amount = 3
// Output: -1 (impossible)

// Problem 6: Longest Common Subsequence
int lcs(string &X, string &Y, int m, int n)
{
    int dp[m + 1][n + 1];
    for (int i = 0; i <= m; i++)
    {
        for (int j = 0; j <= n; j++)
        {
            if (i == 0 || j == 0)
                dp[i][j] = 0;
            else if (X[i - 1] == Y[j - 1])
                dp[i][j] = dp[i - 1][j - 1] + 1;
            else
                dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
        }
    }
    return dp[m][n];
}
// Problem 7: Longest Increasing Subsequence
int lis(vector<int> &arr)
{
    int n = arr.size();
    vector<int> dp(n, 1);
    for (int i = 1; i < n; i++)
    {
        for (int j = 0; j < i; j++)
        {
            if (arr[i] > arr[j] && dp[i] < dp[j] + 1)
                dp[i] = dp[j] + 1;
        }
    }
    return *max_element(dp.begin(), dp.end());
}

// Test Case 1 for Problem 7:
// arr = [10, 22, 9, 33, 21, 50, 41, 60]
// Output: 5 (LIS: 10, 22, 33, 50, 60)

// Problem 8: 0/1 Knapsack
int knapsack(int W, vector<int> &wt, vector<int> &val, int n)
{
    vector<vector<int>> dp(n + 1, vector<int>(W + 1));
    for (int i = 0; i <= n; i++)
    {
        for (int w = 0; w <= W; w++)
        {
            if (i == 0 || w == 0)
                dp[i][w] = 0;
            else if (wt[i - 1] <= w)
                dp[i][w] = max(val[i - 1] + dp[i - 1][w - wt[i - 1]], dp[i - 1][w]);
            else
                dp[i][w] = dp[i - 1][w];
        }
    }
    return dp[n][W];
}
// Problem 9: Subset sum problem
bool isSubsetSum(vector<int> &set, int sum)
{
    int n = set.size();
    vector<vector<bool>> dp(n + 1, vector<bool>(sum + 1));
    for (int i = 0; i <= n; i++)
        dp[i][0] = true;
    for (int i = 1; i <= sum; i++)
        dp[0][i] = false;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= sum; j++)
        {
            dp[i][j] = dp[i - 1][j];
            if (set[i - 1] <= j)
                dp[i][j] = dp[i][j] || dp[i - 1][j - set[i - 1]];
        }
    }
    return dp[n][sum];
}
// Problem 10: Egg dropping puzzle
int eggDrop(int n, int k)
{
    vector<vector<int>> dp(n + 1, vector<int>(k + 1));
    for (int i = 1; i <= n; i++)
        dp[i][0] = 0;
    for (int i = 1; i <= k; i++)
        dp[1][i] = i;

    for (int i = 2; i <= n; i++)
    {
        for (int j = 2; j <= k; j++)
        {
            dp[i][j] = INT_MAX;
            for (int x = 1; x <= j; x++)
            {
                int res = 1 + max(dp[i - 1][x - 1], dp[i][j - x]);
                if (res < dp[i][j])
                    dp[i][j] = res;
            }
        }
    }
    return dp[n][k];
}
int main()
{
    cout << "=== Dynamic Programming Solutions Test Suite ===" << endl;
    cout << "\n";

    // Problem 1 Test
    cout << "Problem 1: Fibonacci (Memoization)" << endl;
    int n1 = 6;
    vector<int> dp1(n1 + 1, -1);
    cout << "Input: n = " << n1 << endl;
    cout << "Output: " << fibonacciMemo(n1, dp1) << endl
         << endl;

    // Problem 2 Test
    cout << "Problem 2: Fibonacci (Tabulation)" << endl;
    int n2 = 6;
    cout << "Input: n = " << n2 << endl;
    cout << "Output: " << fibonacciTab(n2) << endl
         << endl;

    // Problem 3 Test
    cout << "Problem 3: Fibonacci (Matrix Exponentiation)" << endl;
    long long n3 = 6;
    cout << "Input: n = " << n3 << endl;
    cout << "Output: " << fibonacciMatrix(n3) << endl
         << endl;

    // Problem 4 Test
    cout << "Problem 4: Climbing Stairs" << endl;
    int n4 = 5;
    cout << "Input: n = " << n4 << " stairs" << endl;
    cout << "Output: " << climbStairs(n4) << endl
         << endl;

    // Problem 5 Test
    cout << "Problem 5: Coin Change" << endl;
    vector<int> coins = {1, 2, 5};
    int amount5 = 11;
    cout << "Input: coins = [1, 2, 5], amount = " << amount5 << endl;
    cout << "Output: " << minCoins(coins, amount5) << endl
         << endl;

    // Problem 6 Test
    cout << "Problem 6: Longest Common Subsequence" << endl;
    string X6 = "AGGTAB";
    string Y6 = "GXTXAYB";
    int m6 = X6.size();
    int n6 = Y6.size();
    cout << "Input: X = \"" << X6 << "\", Y = \"" << Y6 << "\"" << endl;
    cout << "Output: " << lcs(X6, Y6, m6, n6) << endl
         << endl;

    // Problem 7 Test
    cout << "Problem 7: Longest Increasing Subsequence" << endl;
    vector<int> arr7 = {10, 22, 9, 33, 21, 50, 41, 60};
    cout << "Input: arr = [10, 22, 9, 33, 21, 50, 41, 60]" << endl;
    cout << "Output: " << lis(arr7) << endl
         << endl;

    // Problem 8 Test
    cout << "Problem 8: 0/1 Knapsack" << endl;
    int W8 = 50;
    vector<int> wt8 = {10, 20, 30};
    vector<int> val8 = {60, 100, 120};
    int n8 = 3;
    cout << "Input: W = " << W8 << ", wt = [10, 20, 30], val = [60, 100, 120], n = " << n8 << endl;
    cout << "Output: " << knapsack(W8, wt8, val8, n8) << endl
         << endl;

    // Problem 9 Test
    cout << "Problem 9: Subset Sum" << endl;
    vector<int> set9 = {3, 34, 4, 12, 5, 2};
    int sum9 = 9;
    cout << "Input: set = [3, 34, 4, 12, 5, 2], sum = " << sum9 << endl;
    cout << "Output: " << (isSubsetSum(set9, sum9) ? "true" : "false") << endl
         << endl;

    // Problem 10 Test
    cout << "Problem 10: Egg Dropping Puzzle" << endl;
    int n10 = 2, k10 = 10;
    cout << "Input: n = " << n10 << " eggs, k = " << k10 << " floors" << endl;
    cout << "Output: " << eggDrop(n10, k10) << endl
         << endl;

    cout << "=== Dynamic Programming Problems Tested ===" << endl;
    return 0;
}