/*

LeetCode 647: Palindromic Substrings

Problem Statement

Given a string s, return the total number of palindromic substrings in it.
• A palindrome reads the same backward as forward.
• A substring is a contiguous sequence of characters within the string.
• (Note: Unlike your HackerRank problem, duplicates ARE counted if they appear at different positions.)

Test Cases

Example 1:
• Input: s = "ababa"
Unique Palindromic Substrings: "a", "b", "aba", "bab", "ababa"
• Output: 5

Example 2:
• Input: s = "aaa"
• Length 1: "a", "a", "a"
• Length 2: "aa", "aa"
• Length 3: "aaa"
• Unique Palindromic Substrings: "a", "aa", "aaa" (duplicates are ignored)
• Output: 3


*/
#include <bits/stdc++.h>
using namespace std;

int numOfUniquePalindromicSubstring(string s)
{
    int n = s.size();
    unordered_set<string_view> unique_palindrome;
    string_view sv;

    for (int i = 0; i < n; i++)
    {
        int left = i;
        int right = i;

        while (left >= 0 && right < n && s[left] == s[right])
        {
            unique_palindrome.insert(sv.substr(left, right - left + 1));
            left--;
            right++;
        }

        left = i;
        right = i + 1;
        while (left >= 0 && right < n && s[left] == s[right])
        {
            unique_palindrome.insert(sv.substr(left, right - left + 1));
            left--;
            right++;
        }
    }
    return unique_palindrome.size();
}