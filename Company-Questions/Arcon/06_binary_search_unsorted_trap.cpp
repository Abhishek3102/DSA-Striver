// Round 3 DSA (ASKED): 10-element UNSORTED array; "can binary search run?"
// + "point out the exact element BS cannot find" + dry run.
// CONCEPTS: binary search REQUIRES sorted order (invariant: a[lo..hi] sorted, target in
// range); on unsorted input it may return wrong -1 or wrong index. Fix = sort first O(n log n).
// Classic trap: SOME elements are still found by luck — interviewer asks for one that FAILS.
#include <bits/stdc++.h>
using namespace std;

int binarySearch(const vector<int>& a, int t) {
    int lo = 0, hi = (int)a.size() - 1;
    while (lo <= hi) {
        int mid = lo + (hi - lo) / 2;
        if (a[mid] == t) return mid;
        else if (a[mid] < t) lo = mid + 1;
        else hi = mid - 1;
    }
    return -1;
}
int main() {
    vector<int> a = {23, 5, 17, 9, 31, 2, 44, 11, 8, 19}; // ASKED: 10 unsorted elements
    cout << "Array is " << (is_sorted(a.begin(), a.end()) ? "sorted" : "UNSORTED")
         << " -> plain binary search is INVALID\n";
    // ASKED dry run: search 2 (present at index 5). Trace on paper:
    // lo=0,hi=9,mid=4: a[4]=31>2 -> hi=3; mid=1: a[1]=5>2 -> hi=0; mid=0: a[0]=23>2 -> hi=-1 => -1
    cout << "BS(2) on UNSORTED = " << binarySearch(a, 2) << " (WRONG, really at index 5)\n";
    cout << "^^ This is the 'exact element BS cannot find' to point at: 2 (also 8, 11 fail)\n";
    // Contrast: element 31 IS found by luck (mid=4 first probe) — say this aloud to impress
    cout << "BS(31) on UNSORTED = " << binarySearch(a, 31) << " (found by luck, still invalid method)\n";
    // CORRECT approach: sort then search
    vector<int> b = a; sort(b.begin(), b.end());
    cout << "Sorted: "; for (int x : b) cout << x << ' '; cout << "\n";
    cout << "BS(2) on SORTED = " << binarySearch(b, 2) << " (correct)\n";
    // RELATED-1: first/last occurrence in sorted-with-dupes (lower_bound/upper_bound)
    vector<int> d = {1,2,2,2,5};
    cout << "RELATED-1 first 2 at " << (lower_bound(d.begin(),d.end(),2)-d.begin()) << " (1), last 2 at " << (upper_bound(d.begin(),d.end(),2)-d.begin()-1) << " (3)\n";
    // RELATED-2: search in rotated sorted array (modified BS, LC 33) — say when asked "harder BS?"
    // RELATED-3: peak element / sqrt via BS on answer-range — BS works on MONOTONIC predicate, not just arrays
    return 0;
}
// 30-SECOND answer: "No — BS needs sorted input; e.g. 2 is present but BS returns -1;
// sort first (O(n log n)), then BS (O(log n))."
