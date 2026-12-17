// 1. Count vowels and consonants in a paragraph
// Question: Given a paragraph, find the total number of vowels and consonants.

// Input:
// text
// Hello World
// Output:

// text
// Vowels: 3
// Consonants: 7

#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main()
{
    string s;
    getline(cin, s);

    int vowels = 0, consonants = 0;

    for (char ch : s)
    {
        ch = tolower(ch);

        if (isalpha(ch))
        {
            if (ch == 'a' || ch == 'e' || ch == 'i' ||
                ch == 'o' || ch == 'u')
            {
                vowels++;
            }
            else
            {
                consonants++;
            }
        }
    }

    cout << "Vowels: " << vowels << endl;
    cout << "Consonants: " << consonants << endl;

    return 0;
}
