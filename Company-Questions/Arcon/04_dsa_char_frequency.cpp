// Round 2 DSA-2 (ASKED): Count occurrences of characters in a string
// CONCEPTS: direct-address frequency table (array of size 26/256) O(n); hashmap for
// Unicode/sparse; case handling; first non-repeating follow-up.
#include <bits/stdc++.h>
using namespace std;

// ASKED: frequency of each char (case-sensitive, all ASCII)
array<int,256> countChars(const string& s) {
    array<int,256> f{}; f.fill(0);
    for (unsigned char c : s) f[c]++;
    return f;
}
int main() {
    string s = "arcon interview";               // ASKED case
    auto f = countChars(s);
    cout << "freq r=" << f['r'] << " (2)  freq i=" << f['i'] << " (2)  freq ' '=" << f[' '] << " (1)\n";
    cout << "Non-zero freqs: ";
    for (int c = 0; c < 256; c++) if (f[c]) cout << (char)c << ':' << f[c] << ' ';
    cout << "\n";
    // RELATED-1: lowercase-only a-z (freq[26], idx = c-'a')
    string t = "aabbcddde";
    vector<int> g(26, 0); for (char c : t) if (isalpha(c)) g[tolower(c)-'a']++;
    cout << "RELATED-1 a=" << g[0] << " (2) d=" << g[3] << " (3)\n";
    // RELATED-2: first non-repeating char (two passes: count then scan)
    int first = -1;
    for (size_t i = 0; i < t.size(); i++) if (f[(unsigned char)t[i]] || true) { /*noop*/ }
    auto ft = countChars(t);
    for (size_t i = 0; i < t.size(); i++) if (ft[(unsigned char)t[i]] == 1) { first = i; break; }
    cout << "RELATED-2 first unique in \"" << t << "\" = '" << (first>=0?string(1,t[first]):"none") << "' (c)\n";
    // RELATED-3: anagram check — compare freq tables of two strings O(n)
    string p = "listen", q = "silent";
    cout << "RELATED-3 listen/silent anagram? " << (countChars(p) == countChars(q) ? "yes" : "no") << " (yes)\n";
    return 0;
}
