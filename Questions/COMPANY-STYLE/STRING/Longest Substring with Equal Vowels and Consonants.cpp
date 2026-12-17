/*

Given a string containing lowercase English letters, find the length of the longest contiguous substring having an equal number of vowels and consonants.

*/

#include <bits/stdc++.h>
using namespace std;

bool isVowel(char c)
{
    return c == 'a' || c == 'e' ||
           c == 'i' || c == 'o' ||
           c == 'u';
}

int main()
{
    int n;
    string s;

    cin >> n >> s;

    unordered_map<int, int> mp;

    int sum = 0;
    int ans = 0;

    mp[0] = -1;

    for (int i = 0; i < n; i++)
    {
        if (isVowel(s[i]))
            sum++;
        else
            sum--;

        if (mp.find(sum) != mp.end())
        {
            ans = max(ans, i - mp[sum]);
        }
        else
        {
            mp[sum] = i;
        }
    }

    cout << ans;
    return 0;
}
