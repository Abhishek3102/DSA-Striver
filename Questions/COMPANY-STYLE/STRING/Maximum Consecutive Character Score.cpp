/*

Given a string, find all groups of consecutive identical characters.

For every group:

Calculate the character's ASCII value multiplied by its frequency.

Add it to the final score only if the frequency is greater than 1.

Return the final score.

Test case


text
Input:
aaabbccccd

Output:
894
Explanation:

a: 3 × 97 = 291

b: 2 × 98 = 196

c: 4 × 99 = 396

d: frequency 1, ignored.

Total = 883.

*/

#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin >> s;

    long long ans = 0;
    int n = s.size();

    for (int i = 0; i < n;)
    {
        char ch = s[i];
        int cnt = 0;

        while (i < n && s[i] == ch)
        {
            cnt++;
            i++;
        }

        if (cnt > 1)
        {
            ans += (int)ch * cnt;
        }
    }

    cout << ans;
    return 0;
}
