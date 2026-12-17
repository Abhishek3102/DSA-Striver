/*
Question: Convert an Array of Integers into Roman Numerals

You are given a vector of integers. Your task is to convert each integer in the vector into its corresponding Roman numeral representation and return the converted values in a vector of strings.

Roman numerals follow these rules:

Integer | Roman Symbol
1 | I
4 | IV
5 | V
9 | IX
10 | X
40 | XL
50 | L
90 | XC
100 | C
400 | CD
500 | D
900 | CM
1000 | M

Test Case 1

Input:

cpp

vector<int> nums = {3, 9, 58, 1994};

Output:

cpp

{"III", "IX", "LVIII", "MCMXCIV"}

Test Case 2

Input:

cpp

vector<int> nums = {4, 14, 40, 2023};

Output:

{"IV", "XIV", "XL", "MMXXIII"}

*/
#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    string intToRoman(int num)
    {

        // Store integer values and their corresponding Roman symbols
        vector<pair<int, string>> roman = {
            {1000, "M"},
            {900, "CM"},
            {500, "D"},
            {400, "CD"},
            {100, "C"},
            {90, "XC"},
            {50, "L"},
            {40, "XL"},
            {10, "X"},
            {9, "IX"},
            {5, "V"},
            {4, "IV"},
            {1, "I"}};

        string ans = "";

        // Process values from largest to smallest
        for (auto &p : roman)
        {

            int value = p.first;
            string symbol = p.second;

            // Keep subtracting while the value is possible
            while (num >= value)
            {
                ans += symbol;
                num -= value;
            }
        }

        return ans;
    }

    // Convert every integer in the vector to its Roman representation
    vector<string> convertVector(vector<int> &nums)
    {

        vector<string> ans;

        for (int num : nums)
        {
            ans.push_back(intToRoman(num));
        }

        return ans;
    }
};