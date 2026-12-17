/*

string s = "MCMXCIV";

Here, you don't need Greedy.

You need to understand two rules:

If the current symbol is smaller than the next symbol, subtract it.

Otherwise, add it.

Example:

MCMXCIV

Total = 1994.

*/

#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    int romanToInt(string s)
    {

        unordered_map<char, int> mp = {
            {'I', 1}, {'V', 5}, {'X', 10}, {'L', 50}, {'C', 100}, {'D', 500}, {'M', 1000}};

        int ans = 0;

        for (int i = 0; i < s.size(); i++)
        {

            if (i + 1 < s.size() &&
                mp[s[i]] < mp[s[i + 1]])
            {

                ans -= mp[s[i]];
            }
            else
            {
                ans += mp[s[i]];
            }
        }

        return ans;
    }
};