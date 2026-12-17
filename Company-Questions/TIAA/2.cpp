/*

the next qs was again array where N elements, find longest harmonic length. and harmonic condition was :
take up all subarray ,sum up all elements of subarray separately and the sum of subarray if divided by length of that subarray,
was zero then it is harmonic. so find longest harmonic subarray

*/

#include <bits/stdc++.h>
using namespace std;

int longestHarmonic(vector<int> &arr)
{
    unordered_map<long long, int> mp;

    long long prefixSum = 0;
    int maxLen = 0;

    // Prefix sum 0 occurs before the array starts
    mp[0] = -1;

    for (int i = 0; i < arr.size(); i++)
    {
        prefixSum += arr[i];

        // If prefix sum has appeared before
        if (mp.find(prefixSum) != mp.end())
        {
            maxLen = max(maxLen, i - mp[prefixSum]);
        }
        else
        {
            // Store the first occurrence
            mp[prefixSum] = i;
        }
    }

    return maxLen;
}

int main()
{
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << longestHarmonic(arr) << endl;

    return 0;
}
