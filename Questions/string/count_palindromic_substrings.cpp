// Your code uses the Expand Around Center approach to count all palindromic substrings. This is a correct and efficient approach.

// Let's understand it step by step.

// ## 1. Main concept: Expand Around Center

// A palindrome reads the same forward and backward.

// Examples:

// - `"aba"` → palindrome
// - `"abba"` → palindrome
// - `"abc"` → not a palindrome

// There are two possible types of palindrome centers:

// 1. Odd length: A single character is the center.
//    - Example: `"aba"` → center is `b`.
// 2. Even length: Two adjacent characters form the center.
//    - Example: `"abba"` → center is between the two `b`s.

// That's why you call:

// cpp

// ```cpp
// count += countSubs(s, i, i);     // Odd length
// count += countSubs(s, i, i + 1); // Even length
// ```

// ## 2. Your code with explanatory comments

// cpp

// ```cpp
#include <bits/stdc++.h>
using namespace std;
class Solution
{

    // Expands around the given left and right positions
    // and counts all palindromes formed.
    int countSubs(string s, int left, int right)
    {

        int count = 0;

        // Continue expanding while:
        // 1. Left pointer is within bounds.
        // 2. Right pointer is within bounds.
        // 3. Characters at both positions are equal.
        while (left >= 0 && right < s.size() &&
               s[left] == s[right])
        {

            // Found a palindrome
            count++;

            // Expand in both directions
            left--;
            right++;
        }

        return count;
    }

public:
    int countPalindromes(string s)
    {

        int count = 0;
        int n = s.size();

        // Consider every index as a possible palindrome center
        for (int i = 0; i < n; i++)
        {

            // Case 1: Odd length palindromes
            // Example: "aba", "abcba"
            count += countSubs(s, i, i);

            // Case 2: Even length palindromes
            // Example: "aa", "abba"
            count += countSubs(s, i, i + 1);
        }

        return count;
    }
};
// ```

// ## 3. Dry Run

// Input:

// cpp

// ```cpp
// s = "aaa";
// ```

// All possible palindromic substrings:

// text

// ```text
// "a"  → 3 times
// "aa" → 2 times
// "aaa" → 1 time
// ```

// Total = 6.

// | Center | Odd palindrome count | Even palindrome count |
// | --- | --- | --- |
// | i = 0 | 1 | 1 |
// | i = 1 | 2 | 1 |
// | i = 2 | 1 | 0 |
// | Total | 4 | 2 |

// Answer = 6.

// ## 4. Complexity Analysis

// Let $n$ be the length of the string.

// - Time Complexity: $O(n^2)$
//   - There are $2n$ possible centers.
//   - Each expansion can take up to $O(n)$ time.
// - Auxiliary Space Complexity: $O(1)$
//   - Only a few variables and pointers are used.

// One small optimization: pass the string by reference instead of copying it every time.

// Change:

// cpp

// ```cpp
// int countSubs(string s, int left, int right)
// ```

// To:

// cpp

// ```cpp
// int countSubs(const string& s, int left, int right)
// ```

// ## 5. Important interview takeaway

// Remember these two center conditions:

// | Palindrome type | Left | Right |
// | --- | --- | --- |
// | Odd length | `i` | `i` |
// | Even length | `i` | `i+1` |

// When to use this approach?

// - Count all palindromic substrings.
// - Find the longest palindromic substring.
// - Check palindrome expansions around centers.

// This is an important pattern to recognize in string-based DSA problems.