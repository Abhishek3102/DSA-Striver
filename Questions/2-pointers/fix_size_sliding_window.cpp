#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int maxSlidingWindowSum(const vector<int> &arr, int k)
{
    int n = arr.size();
    if (n < k)
        return -1; // Edge case: array smaller than window

    // Step 1: Build the initial window [2, 4, 1]
    int windowSum = 0;
    for (int i = 0; i < k; i++)
    {
        windowSum += arr[i];
    }

    int maxSum = windowSum;

    // Step 2: Slide the window continuously across the rest of the array
    for (int i = k; i < n; i++)
    {
        // Operation 1: Remove the element leaving from the left
        windowSum -= arr[i - k];

        // Operation 2: Add the new element entering from the right
        windowSum += arr[i];

        // Update the best result seen so far
        maxSum = max(maxSum, windowSum);
    }

    return maxSum;
}

int main()
{
    vector<int> arr = {2, 4, 1, 6, 8, 3, 5};
    int k = 3;

    cout << "Maximum sum of window size " << k << ": "
         << maxSlidingWindowSum(arr, k) << endl; // Output: 17 (from)

    return 0;
}
