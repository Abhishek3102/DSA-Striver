/*

Given an array of positive integers, consider all possible contiguous subarrays.

Find the sum of all elements belonging to subarrays whose total sum is a prime number.

If a subarray has a non-prime sum, ignore it.

Test case


text
Input:
3
1 2 3

Output:
12
Explanation:

Subarrays with prime sums:

[1, 2] → sum 3 → contribution 3

[2] → sum 2 → contribution 2

[2, 3] → sum 5 → contribution 5

[3] → sum 3 → contribution 3

Total = 13.

*/

#include <bits/stdc++.h>
using namespace std;

bool isPrime(long long x)
{
    if (x < 2)
        return false;

    for (long long i = 2; i * i <= x; i++)
    {
        if (x % i == 0)
            return false;
    }

    return true;
}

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
        long long sum = 0;

        for (int j = i; j < n; j++)
        {
            sum += a[j];

            if (isPrime(sum))
                ans += sum;
        }
    }

    cout << ans;
    return 0;
}
