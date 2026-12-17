/*

Write a function to find the longest common prefix string amongst an array of strings.

If there is no common prefix, return an empty string "".



Example 1:

Input: strs = ["flower","flow","flight"]
Output: "fl"
Example 2:

Input: strs = ["dog","racecar","car"]
Output: ""
Explanation: There is no common prefix among the input strings.

*/

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    string longestCommonPrefix(vector<string> &strs)
    {
        if (strs.empty())
            return "";

        string prefix = strs[0];

        for (int i = 1; i < strs.size(); i++)
        {
            // Check whether the current string starts with the prefix.
            // find(prefix) == 0 means the prefix is present at index 0.
            while (strs[i].find(prefix) != 0)
            {
                // If the prefix does not match, remove its last character.
                // This gradually reduces the prefix until a match is found.
                prefix.pop_back();
                if (prefix.empty())
                    return "";
            }
        }

        return prefix;
    }
};