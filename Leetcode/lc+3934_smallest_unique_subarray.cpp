// Let 's put everything together. We' ll use Binary Search + Rolling Hash to solve this efficiently.

//                                                            ##1. Optimal C++ solution

//                                                                We use :

//     -Binary search on the subarray length.-
//     Rolling hash to represent each subarray in O(1).- An unordered map to count hash frequencies.

//                                                       cpp

// ```cpp

//                                                       class Solution
// {
// public:
//     using ll = long long;

//     const ll BASE = 31;
//     const ll MOD = 1e9 + 7;

//     int n;

//     vector<ll> hashVal, power;

//     // Check whether a unique subarray exists
//     // for a given length k
//     bool check(int k)
//     {

//         unordered_map<ll, int> freq;

//         for (int i = 0; i + k <= n; i++)
//         {

//             // Calculate hash of subarray [i, i+k-1]
//             ll h = (hashVal[i + k] -
//                     hashVal[i] * power[k] % MOD + MOD) %
//                    MOD;

//             freq[h]++;

//             if (freq[h] == 1)
//             {
//                 // We cannot return true immediately.
//                 // A later subarray may have the same hash.
//             }
//         }

//         for (auto &it : freq)
//         {
//             if (it.second == 1)
//             {
//                 return true;
//             }
//         }

//         return false;
//     }

//     int smallestUniqueSubarray(vector<int> &nums)
//     {

//         n = nums.size();

//         hashVal.assign(n + 1, 0);
//         power.assign(n + 1, 1);

//         // Precompute powers and prefix hashes
//         for (int i = 0; i < n; i++)
//         {

//             power[i + 1] = power[i] * BASE % MOD;

//             hashVal[i + 1] =
//                 (hashVal[i] * BASE + nums[i]) % MOD;
//         }

//         int low = 1, high = n;
//         int ans = n;

//         while (low <= high)
//         {

//             int mid = low + (high - low) / 2;

//             if (check(mid))
//             {
//                 ans = mid;
//                 high = mid - 1;
//             }
//             else
//             {
//                 low = mid + 1;
//             }
//         }

//         return ans;
//     }
// };
// ```

//     Expected time complexity -
//     Prefix hash preprocessing : O(n) - Each `check(k)`: O(n) expected
//                                                         -
//                                                         Binary search : O(log n) - Overall : O(n log n) expected time
//                                                                                              -
//                                                                                              Space : O(n)

//                                                                                                          Note : This uses a single modular hash,
//     so hash collisions are theoretically possible.A double hash makes the solution more robust.

//     ##2. Understand Rolling Hash

//     This is the most important concept.Let's build the intuition.

//     Suppose :

//     cpp

// ```cpp
//     nums = {1, 2, 3, 4, 5};
// ```

// We want to calculate the hash of every subarray of length 3.

// A naive approach would calculate the hash of each subarray from scratch.

// Rolling hash allows us to calculate each subarray hash in O(1), after preprocessing.

// ### Step A: Calculate prefix hashes

// We define:

// $$
// H[i+1] = (H[i]\times B + nums[i]) \bmod MOD
// $$

// Where:

// - `B` = base (31)
// - `MOD` = large prime
// - `H[i]` = hash of the first `i` elements.

// For our array:

// | Index | Element | Prefix hash |
// | --- | --- | --- |
// | 0 | - | 0 |
// | 1 | 1 | 1 |
// | 2 | 2 | 33 |
// | 3 | 3 | 1026 |
// | 4 | 4 | 31810 |
// | 5 | 5 | 986115 |

// ### Step B: Extract a subarray hash

// The formula is:

// $$
// Hash(l,r) =
// (H[r+1] - H[l]\times B^{r-l+1}) \bmod MOD
// $$

// For example, to get the hash of `[2,3,4]`:

// $$
// Hash(1,3) = H[4] - H[1]\times B^3
// $$

// $$
// =31810 - 1\times 31^3
// $$

// $$
// =31810-29791=2019
// $$

// We get the same hash as calculating:

// $$
// 2\times31^2+3\times31+4=2019
// $$

// That's the trick\!

// ### Step C: Why is this called Rolling Hash?

// Consider these consecutive subarrays:

// cpp

// ```cpp
// [1, 2, 3]
// [2, 3, 4]
// [3, 4, 5]
// ```

// They overlap significantly.

// Instead of recalculating their hashes from scratch, prefix hashes let us extract each hash in constant time.

// Programming Blog & Tutorials - Unwired Learning

// [unwiredlearning.com](<https://unwiredlearning.com/blog/string-hashing-guide?utm_source=chatgpt.com>)

// ## 3. Why binary search works

// Suppose a unique subarray exists at length `k`.

// For example:

// cpp

// ```cpp
// [1, 2, 3]
// ```

// If this subarray occurs exactly once, then its extension:

// cpp

// ```cpp
// [1, 2, 3, 4]
// ```

// must also occur exactly once.

// Why? If the extended subarray occurred somewhere else, its first three elements would also occur somewhere else.

// Therefore:

// - If `check(k)` is true, search left.
// - If `check(k)` is false, search right.

// This is the monotonic property required for binary search.

// ## 4. Dry run

// For:

// cpp

// ```cpp
// nums = {1, 1, 2, 2, 1};
// ```

// | Length | Unique subarray exists? |
// | --- | --- |
// | 1 | No |
// | 2 | Yes |
// | 3 | Yes |
// | 4 | Yes |
// | 5 | Yes |

// Binary search eventually finds:

// $$
// \boxed{2}
// $$

// ## 5. What I want you to remember

// The key learning from this problem is:

// 1. Hashmap: Count how often each subarray occurs.
// 2. Rolling Hash: Convert a subarray into a numerical representation in O(1).
// 3. Binary Search: Find the minimum length using the monotonic property.

// One technical caveat: rolling hashes can collide, meaning two different subarrays could theoretically have the same hash. For production-quality or collision-resistant solutions, use two independent moduli or a collision-free representation.

// My suggestion: Make sure you understand the prefix hash formula first. Once that clicks, the entire solution becomes much easier to remember.