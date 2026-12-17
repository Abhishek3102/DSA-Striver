/*

string hai suppose usko compress krna tha like for example:
aaabass ka output hoga a3bas2

*/

#include <bits/stdc++.h>
using namespace std;

string compressString(const string &s)
{
    int n = s.size();
    if (n == 0)
        return "";

    string result = "";
    int count = 1;

    for (int i = 0; i < n; i++)
    {
        // Check if the next character is the same as the current one
        if (i + 1 < n && s[i] == s[i + 1])
        {
            count++;
        }
        else
        {
            // Append the character
            result += s[i];

            // Append the count only if it is greater than 1
            if (count > 1)
            {
                result += to_string(count);
            }

            // Reset count for the next unique character
            count = 1;
        }
    }
    return result;
}

int main()
{
    string s;
    cout << "Enter string to compress: ";
    cin >> s;

    string compressed = compressString(s);
    cout << "Compressed string: " << compressed << endl;

    return 0;
}

// // qs 2 - Given a string word, compress it using the following algorithm:

// Begin with an empty string comp. While word is not empty, use the following operation:
// Remove a maximum length prefix of word made of a single character c repeating at most 9 times.
// Append the length of the prefix followed by c to comp.
// Return the string comp.

// Example 1:

// Input: word = "abcde"

// Output: "1a1b1c1d1e"

// Explanation:

// Initially, comp = "". Apply the operation 5 times, choosing "a", "b", "c", "d", and "e" as the prefix in each operation.

// For each prefix, append "1" followed by the character to comp.

// Example 2:

// Input: word = "aaaaaaaaaaaaaabb"

// Output: "9a5a2b"

// Explanation:

// Initially, comp = "". Apply the operation 3 times, choosing "aaaaaaaaa", "aaaaa", and "bb" as the prefix in each operation.

// For prefix "aaaaaaaaa", append "9" followed by "a" to comp.
// For prefix "aaaaa", append "5" followed by "a" to comp.
// For prefix "bb", append "2" followed by "b" to comp.

class Solution
{
public:
    string compressedString(string word)
    {
        int n = word.size();
        if (n == 0)
            return "";
        string res = "";
        int count = 1;
        int rem_count = 0;
        for (int i = 0; i < n; i++)
        {
            if (i + 1 < n && word[i] == word[i + 1])
            {
                count++;
            }
            else
            {
                if (count > 9)
                {
                    res += "9";
                    res += word[i];

                    rem_count = count - 9;

                    while (rem_count > 9)
                    {
                        res += "9";
                        res += word[i];
                        rem_count -= 9;
                    }
                    res += to_string(rem_count);
                    res += word[i];
                }
                else
                {
                    res += to_string(count);
                    res += word[i];
                }
                count = 1;
            }
        }
        return res;
    }
};

// ------------------------------------       ANOTHER QUESTION    -----------------------------------------------------
// Given an array of characters chars, compress it using the following algorithm:

// Begin with an empty string s. For each group of consecutive repeating characters in chars:

// If the group's length is 1, append the character to s.
// Otherwise, append the character followed by the group's length.
// The compressed string s should not be returned separately, but instead, be stored in the input character array chars. Note that group lengths that are 10 or longer will be split into multiple characters in chars.

// After you are done modifying the input array, return the new length of the array.

// You must write an algorithm that uses only constant extra space.

// Note: The characters in the array beyond the returned length do not matter and should be ignored.

// Example 1:

// Input: chars = ["a","a","b","b","c","c","c"]
// Output: 6
// Explanation: The groups are "aa", "bb", and "ccc". This compresses to "a2b2c3".
// After modifying the input array in-place, the first 6 characters of chars should be ["a","2","b","2","c","3"].
// Example 2:

// Input: chars = ["a"]
// Output: 1
// Explanation: The only group is "a", which remains uncompressed since it is a single character.
// After modifying the input array in-place, the first character of chars should be ["a"].
// Example 3:

// Input: chars = ["a","b","b","b","b","b","b","b","b","b","b","b","b"]
// Output: 4
// Explanation: The groups are "a" and "bbbbbbbbbbbb". This compresses to "ab12".
// After modifying the input array in-place, the first 4 characters of chars should be ["a","b","1","2"].

// Constraints:

// 1 <= chars.length <= 2000
// chars[i] is a lowercase English letter, uppercase English letter, digit, or symbol.

/*


class Solution {
public:
    int compress(vector<char>& chars) {
        int n = chars.size();
        if(n == 0) return 0;

        int index = 0;
        int count = 1;

        for(int i = 0; i < n; i++) {

            // Count consecutive occurrences of the same character
            if(i + 1 < n && chars[i] == chars[i + 1]) {
                count++;
            }
            else {
                // Store the character at the current write position
                chars[index++] = chars[i];

                // If frequency is greater than 1,
                // store the count as individual digit characters
                if(count > 1) {
                    string num = to_string(count);

                    for(char ch : num) {
                        chars[index++] = ch;
                    }
                }

                // Reset count for the next group
                count = 1;
            }
        }

        return index;
    }
};

Dry Run
Input:


cpp
chars = {'a','a','b','b','c','c','c'};
i

chars[i]

count

Operation

0

a

2

Same character

1

a

2

Write a2

2

b

2

Same character

3

b

2

Write b2

4

c

2

Same character

5

c

3

Same character

6

c

3

Write c3

Final array:


text
['a', '2', 'b', '2', 'c', '3']
Returned length = 6.

Complexity Analysis
Time Complexity:
O
(
n
)
O(n) — We traverse the array once. Converting the count into a string takes time proportional to the number of digits, which is also bounded by
O
(
n
)
O(n) overall.

Space Complexity:
O
(
1
)
O(1) — We modify the original array. The temporary string for the count uses at most
O (log n)
O(logn) space in a strict analysis, which is bounded for this problem's constraints (maximum count 2000, so at most 4 digits).

Important interview concept
This problem uses the Two Pointer Technique:

Read pointer (i): Identifies groups of repeating characters.

Write pointer (index): Writes compressed characters into the original array.

The key advantage is that index never goes ahead of i's current group, so overwriting does not destroy characters that you still need to process.

*/