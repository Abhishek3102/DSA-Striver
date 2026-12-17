/*

Problem statement:

You are given a string containing lowercase English letters.

In one operation, you can remove two adjacent identical characters.

Continue removing such pairs until no more operations are possible.

Find the final string and print its length.

Test case


text
Input:
abbaca

Output:
2
Explanation:

Initial string: abbaca

Remove bb → aaca

Remove aa → ca

Final string = ca.

Length = 2.

*/

#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin >> s;

    string st;

    for (char c : s)
    {
        if (!st.empty() && st.back() == c)
        {
            st.pop_back();
        }
        else
        {
            st.push_back(c);
        }
    }

    cout << st.size() << endl;
    cout << st;

    return 0;
}
