/*

Given a string and an integer K, count all contiguous substrings containing exactly K distinct characters.

Test case


text
Input:
abcba
2

Output:
5
Explanation:

Substrings with exactly 2 distinct characters:

ab

bc

cb

ba

bcb

Total = 5.

*/

#include <bits/stdc++.h>
using namespace std;

long long atMostK(string s, int k)
{
    if (k <= 0)
        return 0;

    unordered_map<char, int> freq;

    int left = 0;
    long long ans = 0;

    for (int right = 0; right < s.size(); right++)
    {
        freq[s[right]]++;

        while (freq.size() > k)
        {
            freq[s[left]]--;

            if (freq[s[left]] == 0)
                freq.erase(s[left]);

            left++;
        }

        ans += right - left + 1;
    }

    return ans;
}

int main()
{
    string s;
    int k;

    cin >> s >> k;

    cout << atMostK(s, k) - atMostK(s, k - 1);

    return 0;
}
