#include <bits/stdc++.h>
using namespace std;

int f(int index, vector<int> &heights, int k, vector<int> &dp)
{
    if (index == 0)
        return 0;

    if (dp[index] != -1)
        return dp[index];
    int minSteps = INT_MAX;

    for (int j = 1; j <= k; j++)
    {
        if (index - j >= 0)
        {
            int jump = f(index - j, heights, k, dp) + abs(heights[index] - heights[index - j]);
            minSteps = min(minSteps, jump);
        }
    }
    return dp[index] = minSteps;
}

int main()
{
    vector<int> heights = {10, 30, 40, 50, 20};
    int k = 3;

    int n = heights.size();

    vector<int> dp(n, -1);

    cout << f(n - 1, heights, k, dp);

    return 0;
}