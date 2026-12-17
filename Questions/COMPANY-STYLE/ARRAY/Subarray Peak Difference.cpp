/*

You are given an array of N integers.

For every possible contiguous subarray:

Find its maximum and minimum elements.

Calculate the difference between the maximum and minimum.

If the difference is even, add it to the final answer.

If the difference is odd, subtract it from the final answer.

Return the final answer modulo
10
9
+
7
10
9
 +7.

---
tc :
Input:
4
2 5 1 4

Output:
6

*/

#include <bits/stdc++.h>
using namespace std;

const long long MOD = 1e9 + 7;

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
        int mn = a[i], mx = a[i];

        for (int j = i; j < n; j++)
        {
            mn = min(mn, a[j]);
            mx = max(mx, a[j]);

            int diff = mx - mn;

            if (diff % 2 == 0)
                ans = (ans + diff) % MOD;
            else
                ans = (ans - diff + MOD) % MOD;
        }
    }

    cout << ans;
    return 0;
}

/*

Subarray

Max-Min

Contribution

[2]

0

+0

[2,5]

3

-3

[2,5,1]

4

+4

[2,5,1,4]

4

+4

[5]

0

+0

[5,1]

4

+4

[5,1,4]

4

+4

[1]

0

+0

[1,4]

3

-3

[4]

0

+0

Total = 6.

*/