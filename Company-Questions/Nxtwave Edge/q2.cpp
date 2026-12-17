/*

one more thing was string qs. alice and bob playing. so alternate turns they had. alice was first and bob was second means starting position.
so alice had to make the char of her position as minimum while bob had to make maximum. whoever couldnt wud lose. so here make
2 variations of qs, who loses and return the final answer. means these are 2 different qs, so provide code for both. testcase i give :
abcd so its answer wud be ezay.
no see. since a is first so the minimum that alice can choose which isnt already chosen(either in qs string or replaced one,
means in og question if already used but u are at ahead index so u can choose previous char of og question). so since alice is first and
has to make minimum so she chooses e which isnt there in og string. next is bob and has char b and has to make max so chooses z.
next again alice and char c, but since a was already replaced as e abd a isnt there in new replaced strimng, so alice can choose a.
same way game goees

*/

/*

2. Variation 1 — Find the winner
Possible question:

Alice and Bob play a game on a string. Alice starts at index 0 and Bob takes alternate turns. Alice replaces the current character with the smallest lowercase English letter absent from the current string. Bob replaces it with the largest lowercase English letter absent from the current string.

A player loses if they cannot make a move.

Return the winner.

*/

#include <bits/stdc++.h>
using namespace std;

string findWinner(string s)
{
    int n = s.size();

    for (int i = 0; i < n; i++)
    {
        bool used[26] = {};

        for (char c : s)
        {
            used[c - 'a'] = true;
        }

        int chosen = -1;

        if (i % 2 == 0)
        {
            // Alice: smallest missing character
            for (int j = 0; j < 26; j++)
            {
                if (!used[j])
                {
                    chosen = j;
                    break;
                }
            }
        }
        else
        {
            // Bob: largest missing character
            for (int j = 25; j >= 0; j--)
            {
                if (!used[j])
                {
                    chosen = j;
                    break;
                }
            }
        }

        if (chosen == -1)
        {
            return (i % 2 == 0) ? "Bob" : "Alice";
        }

        s[i] = char('a' + chosen);
    }

    // Nobody loses if all positions are processed.
    return "Draw";
}

int main()
{
    string s = "abcd";
    cout << findWinner(s) << endl;
}

/*

3. Variation 2 — Return the final string
This is the second possible OA question: instead of returning the winner, return the modified string.

*/

#include <bits/stdc++.h>
using namespace std;

string finalString(string s)
{
    int n = s.size();

    for (int i = 0; i < n; i++)
    {
        bool used[26] = {};

        for (char c : s)
        {
            used[c - 'a'] = true;
        }

        int chosen = -1;

        if (i % 2 == 0)
        {
            for (int j = 0; j < 26; j++)
            {
                if (!used[j])
                {
                    chosen = j;
                    break;
                }
            }
        }
        else
        {
            for (int j = 25; j >= 0; j--)
            {
                if (!used[j])
                {
                    chosen = j;
                    break;
                }
            }
        }

        if (chosen == -1)
            break;

        s[i] = char('a' + chosen);
    }

    return s;
}

int main()
{
    string s = "abcd";
    cout << finalString(s) << endl;
}
