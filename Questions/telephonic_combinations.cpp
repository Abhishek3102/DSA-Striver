/*

For input 23, possible combinations are:
["ad", "ae", "af",
 "bd", "be", "bf",
 "cd", "ce", "cf"]

*/

#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    vector<string> mp = {
        "", "", "abc", "def",
        "ghi", "jkl", "mno",
        "pqrs", "tuv", "wxyz"};

    vector<string> ans;

    void solve(string &digits, int index, string curr)
    {

        if (index == digits.size())
        {
            ans.push_back(curr);
            return;
        }

        string letters = mp[digits[index] - '0'];

        for (char ch : letters)
        {

            curr.push_back(ch);

            solve(digits, index + 1, curr);

            curr.pop_back();
        }
    }

    vector<string> letterCombinations(string digits)
    {

        if (digits.empty())
            return {};

        solve(digits, 0, "");

        return ans;
    }
};