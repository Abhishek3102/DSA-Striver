/*

Given a string containing lowercase English alphabets, consider every possible substring.

For each substring:

Find the frequency of every character.

Find the maximum and minimum non-zero frequencies.

Calculate their difference.

Add the difference to the final answer.

Return the total score.

Test case


text
Input:
aabcb

Output:
5
Explanation:

For example:

aab → frequencies: a=2, b=1 → difference 1.

aabc → frequencies: a=2, b=1, c=1 → difference 1.

aabcb → frequencies: a=2, b=2, c=1 → difference 1.

The sum of differences over all substrings is 5.

*/

#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin >> s;

    long long ans = 0;
    int n = s.size();

    for (int i = 0; i < n; i++)
    {
        vector<int> freq(26, 0);

        for (int j = i; j < n; j++)
        {
            freq[s[j] - 'a']++;

            int mx = 0;
            int mn = INT_MAX;

            for (int x : freq)
            {
                if (x > 0)
                {
                    mx = max(mx, x);
                    mn = min(mn, x);
                }
            }

            ans += mx - mn;
        }
    }

    cout << ans;
    return 0;
}
