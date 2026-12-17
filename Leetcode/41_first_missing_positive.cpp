#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    int firstMissingPositive(vector<int> &nums)
    {
        int n = nums.size();

        // If the array is empty, the first missing positive number is 1.
        if (n == 0)
            return 1;

        // STEP 1: Replace all invalid numbers with n + 1.
        // We only care about numbers in the range [1, n].
        // Negative numbers, zero, and numbers greater than n
        // cannot be the answer, so we replace them with n + 1.
        for (int i = 0; i < n; i++)
        {
            if (nums[i] <= 0 || nums[i] > n)
            {
                nums[i] = n + 1;
            }
        }

        // STEP 2: Mark the presence of each positive number.
        // If a number x exists in the array, mark index x - 1 as negative.
        // We use negative values to indicate that the corresponding
        // positive number has already been found.
        for (int i = 0; i < n; i++)
        {

            // Take absolute value because the element might already
            // have been marked negative in a previous iteration.
            int num = abs(nums[i]);

            // Ignore numbers greater than n because they are out of range.
            if (num > n)
                continue;

            // Mark the index (num - 1) as negative if it is positive.
            // This tells us that the number num is present in the array.
            if (nums[num - 1] > 0)
            {
                nums[num - 1] = -nums[num - 1];
            }
        }

        // STEP 3: Find the first index that is still positive.
        // If nums[i] is positive, it means number (i + 1)
        // was never found in the array.
        for (int i = 0; i < n; i++)
        {
            if (nums[i] > 0)
            {
                return i + 1;
            }
        }

        // If every index is negative, all numbers from 1 to n exist.
        // Therefore, the first missing positive number is n + 1.
        return n + 1;
    }
};