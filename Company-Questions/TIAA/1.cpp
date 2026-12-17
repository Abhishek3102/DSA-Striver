// one small something from qs. is missing coz dont remember
/*

see one question was, an array is given, we had to find leader-num, leader num was the max element of each subarray.
so we had to first find max element of all subarrays separately and then from all subarray find values which were smaller than the leader num.
add all those small values of all subarray and return the final sum. there was something mod that if answer gets big then mod using this.
also it was there something like if subarray didnt have any value small than leader num, then take 0 from that subarray.
one testcase i have is where num of elements of array is 12 and values  were : 192,79,182,122,365,141,210,71,112,54,132,114

i didnt know how to use mod so my answer for above test case was 35299 but expected was 286.

so can u provide code

*/

#include <bits/stdc++.h>
using namespace std;

const long long MOD = 1e9 + 7;

long long solve(vector<int> &arr)
{
    int n = arr.size();
    long long ans = 0;

    for (int i = 0; i < n; i++)
    {
        long long sum = 0;
        long long mx = LLONG_MIN;
        int countMax = 0;

        for (int j = i; j < n; j++)
        {
            mx = max(mx, (long long)arr[j]);
            sum += arr[j];

            // Count occurrences of the current maximum
            if (arr[j] == mx)
            {
                countMax++;
            }

            // Sum of elements strictly smaller than maximum
            long long contribution = sum - (mx * countMax);

            ans = (ans + contribution) % MOD;
        }
    }

    return ans;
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

    cout << solve(arr) << endl;

    return 0;
}