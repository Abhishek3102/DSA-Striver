// Round 2 DSA-1 (ASKED): Delete duplicates from array
// CONCEPTS: two-pointers on SORTED array (O(n) time O(1) space); hash-set for
// UNSORTED (O(n) time O(n) space); in-place write-index; std::unique idiom.
// Interviewer asked screen-share coding — write sorted version first, then mention unsorted.
#include <bits/stdc++.h>
using namespace std;

// ASKED — sorted array, in-place, returns new length (LeetCode 26 pattern)
int removeDuplicatesSorted(vector<int>& a) {
    if (a.empty()) return 0;
    int w = 1; // write index: a[0..w-1] holds unique prefix
    for (size_t r = 1; r < a.size(); r++)
        if (a[r] != a[r - 1]) a[w++] = a[r];
    return w;
}
// Unsorted variant (order-preserving) — mention as follow-up
int removeDuplicatesUnsorted(vector<int>& a) {
    unordered_set<int> seen; int w = 0;
    for (int x : a) if (!seen.count(x)) { seen.insert(x); a[w++] = x; }
    return w;
}
int main() {
    vector<int> a = {1,1,2,2,3,4,4,5};          // ASKED case
    int n = removeDuplicatesSorted(a);
    cout << "Unique: "; for (int i = 0; i < n; i++) cout << a[i] << ' ';
    cout << "(expected 1 2 3 4 5)\n";
    vector<int> b = {4,2,4,1,2,3};              // RELATED-1 unsorted
    int m = removeDuplicatesUnsorted(b);
    cout << "Unsorted unique: "; for (int i = 0; i < m; i++) cout << b[i] << ' ';
    cout << "(expected 4 2 1 3)\n";
    // RELATED-2: allow at most K=2 copies (LC 80): w<2 || a[r]!=a[w-2]
    vector<int> c = {1,1,1,2,2,3}; int w = 0;
    for (int x : c) if (w < 2 || x != c[w-2]) c[w++] = x;
    cout << "At most 2: "; for (int i = 0; i < w; i++) cout << c[i] << ' ';
    cout << "(expected 1 1 2 2 3)\n";
    // RELATED-3: count distinct = n above; dedupe string chars via bool[256]
    cout << "Distinct count in ASKED case = " << n << " (5)\n";
    return 0;
}
// DRY-RUN line for paper: a=[1,1,2], r=1: a[1]==a[0] skip; r=2: 2!=1 -> a[1]=2, w=2.
