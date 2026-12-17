#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    // Mapping of digits to their corresponding letters.
    // For example:
    // 2 -> abc
    // 3 -> def
    // 4 -> ghi
    // ...
    vector<string> mp = {
        "", "", "abc", "def", "ghi",
        "jkl", "mno", "pqrs", "tuv", "wxyz"};

    // Stores all the valid letter combinations.
    vector<string> ans;

    // Stores the combination currently being constructed.
    string curr;

    // Recursive function to generate all possible combinations.
    //
    // digits -> Original input string (e.g. "23")
    // idx    -> Index of the digit we are currently processing.
    //
    // We process one digit at a time.
    void backtrack(string &digits, int idx)
    {

        // BASE CASE:
        // If idx reaches the length of digits, it means
        // we have processed every digit and constructed
        // one complete combination.
        if (idx == digits.size())
        {

            // Store the completed combination in our answer.
            ans.push_back(curr);

            // Return because this combination is complete.
            return;
        }

        // Get all the letters corresponding to the current digit.
        //
        // Example:
        // digits = "23"
        // idx = 0
        // digits[idx] = '2'
        // '2' - '0' converts the character '2' into integer 2.
        // mp[2] gives us "abc".
        string letters = mp[digits[idx] - '0'];

        // Try every possible letter for the current digit.
        //
        // If the current digit is 2, letters = "abc".
        // So we will explore 'a', 'b', and 'c' one by one.
        for (char ch : letters)
        {

            // STEP 1: CHOOSE
            // Add the current character to our combination.
            curr.push_back(ch);

            // STEP 2: EXPLORE
            // Move to the next digit and recursively
            // generate combinations using the remaining digits.
            backtrack(digits, idx + 1);

            // STEP 3: UNDO (BACKTRACK)
            // Remove the character we just added.
            //
            // This allows us to try the next possible letter
            // without keeping the previous choice.
            curr.pop_back();
        }
    }

    vector<string> letterCombinations(string digits)
    {

        // Edge case:
        // If input is empty, there are no combinations.
        if (digits.empty())
            return {};

        // Start recursion from index 0 (first digit).
        backtrack(digits, 0);

        // Return all the combinations generated.
        return ans;
    }
};