#include <bits/stdc++.h>
using namespace std;

int maxSubarrayBrute(int arr[], int n, int num)
{
    // tc : O(N^3)
    int maxi = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        for (int j = i; j < n; j++)
        {
            int sum = 0;
            for (int k = i; k <= j; k++)
            {
                sum += arr[k];
                maxi = max(sum, maxi);
            }
        }
    }
    return maxi;
}

int maxSubarrayBetter(int arr[], int n, int num)
{
    // tc : O(N^2)
    int maxi = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        int sum = 0;
        for (int j = i; j < n; j++)
        {

            sum += arr[j];
            maxi = max(sum, maxi);
        }
    }
    return maxi;
}

long long maxSubarraySumOptimal(int arr[], int n)
{
    long long sum = 0; // Tracks the running sum of the current subarray.
    long long maxi = LONG_LONG_MIN;
    int start = 0, ansStart = -1, ansEnd = -1; // Track the indices to identify the actual subarray
    for (int i = 0; i < n; i++)
    {
        if (sum == 0)
            start = i;
        sum += arr[i];

        if (sum > maxi)
        {
            maxi = sum;
            ansStart = start, ansEnd = i;
        }

        if (sum < 0)
        {
            sum = 0;
        }
    }
    cout << "Subarray with max sum: ";
    for (int i = ansStart; i <= ansEnd; i++)
        cout << arr[i] << " ";
    cout << endl;
    return maxi;
}

int main()
{
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    cout << maxSubarraySumOptimal(arr, n) << endl;
    return 0;
}

// what if instead of max sum, elements were to be returned
class Solution
{
public:
    // Changed return type from int to vector<int>
    vector<int> maxSubArrayElements(vector<int> &nums)
    {
        int n = nums.size();
        long long sum = 0;
        long long maxi = LONG_LONG_MIN;
        int start = 0, ansStart = -1, ansEnd = -1;

        for (int i = 0; i < n; i++)
        {
            if (sum == 0)
            {
                start = i;
            }

            sum += nums[i];

            if (sum > maxi)
            {
                maxi = sum;
                ansStart = start;
                ansEnd = i;
            }

            if (sum < 0)
            {
                sum = 0;
            }
        }

        // Use the tracked indices to copy out the winning elements
        // This creates a vector from the range [ansStart, ansEnd] inclusive
        return vector<int>(nums.begin() + ansStart, nums.begin() + ansEnd + 1);
    }
};
