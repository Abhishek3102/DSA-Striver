// Question: Find how many times each consonant occurs in a paragraph.

// Input:
// text
// Hello World
// Output:

// text
// d : 1
// h : 1
// l : 3
// r : 1
// w : 1
// Time Complexity: O(n + 26) = O(n)

// Space Complexity: O(1)

#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main()
{
    string s;
    getline(cin, s);

    int freq[26] = {0};

    for (char ch : s)
    {
        ch = tolower(ch);

        if (ch >= 'a' && ch <= 'z')
        {
            if (ch != 'a' && ch != 'e' && ch != 'i' &&
                ch != 'o' && ch != 'u')
            {
                freq[ch - 'a']++;
            }
        }
    }

    for (int i = 0; i < 26; i++)
    {
        if (freq[i] > 0)
        {
            cout << char(i + 'a') << " : " << freq[i] << endl;
        }
    }

    return 0;
}
