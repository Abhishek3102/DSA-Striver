/*

You are given an array containing positive and negative integers.

A subarray is called balanced if the sum of elements at even positions within that subarray is equal to the sum of elements at odd positions within that subarray (using 0-based indexing inside each subarray).

For every balanced subarray:

Calculate its length.

Add the square of its length to the final answer.

Return the final answer.

Input:
4
1 2 2 1

Output:
20

Explanation:

Balanced subarrays:

[1, 2, 2, 1]: even-position sum = 1 + 2 = 3, odd-position sum = 2 + 1 = 3. Length 4, contribution 16.

[2, 2]: even-position sum = 2, odd-position sum = 2. Length 2, contribution 4.

Total = 16 + 4 = 20.
*/

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];

    long long ans = 0;

    for (int i = 0; i < n; i++)
    {
        long long evenSum = 0, oddSum = 0;

        for (int j = i; j < n; j++)
        {
            int pos = j - i;

            if (pos % 2 == 0)
                evenSum += a[j];
            else
                oddSum += a[j];

            if (evenSum == oddSum)
            {
                long long len = j - i + 1;
                ans += len * len;
            }
        }
    }

    cout << ans;
    return 0;
}
