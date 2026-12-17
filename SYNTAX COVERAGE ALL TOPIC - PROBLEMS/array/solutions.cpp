// Array Solutions - DSA Striver Syntax Coverage
#include <bits/stdc++.h>
using namespace std;

// Problem 1: Find largest and smallest
pair<int, int> findLargestSmallest(vector<int> &arr)
{
    int n = arr.size();
    int largest = INT_MIN, smallest = INT_MAX;
    for (int i = 0; i < n; i++)
    {
        largest = max(largest, arr[i]);
        smallest = min(smallest, arr[i]);
    }
    return {largest, smallest};
}

// Test Case 1 for Problem 1:
// Input: arr = [2, 5, 1, 8, 3]
// Output: largest = 8, smallest = 1

// Problem 2: Reverse an array
void reverseArray(vector<int> &arr)
{
    int n = arr.size();
    int left = 0, right = n - 1;
    while (left < right)
    {
        swap(arr[left], arr[right]);
        left++;
        right--;
    }
}

// Test Case 1 for Problem 2:
// Input: arr = [1, 2, 3, 4, 5]
// Output: arr = [5, 4, 3, 2, 1]

// Problem 3: Check if sorted
bool isSorted(vector<int> &arr)
{
    int n = arr.size();
    for (int i = 1; i < n; i++)
    {
        if (arr[i] < arr[i - 1])
            return false;
    }
    return true;
}

// Test Case 1 for Problem 3:
// Input: arr = [1, 2, 3, 4, 5]
// Output: true

// Test Case 2 for Problem 3:
// Input: arr = [1, 3, 2, 4, 5]
// Output: false

// Problem 4: Remove duplicates
int removeDuplicates(vector<int> &arr)
{
    int n = arr.size();
    if (n == 0)
        return 0;
    int j = 0;
    for (int i = 1; i < n; i++)
    {
        if (arr[i] != arr[j])
        {
            j++;
            arr[j] = arr[i];
        }
    }
    return j + 1;
}

// Test Case 1 for Problem 4:
// Input: arr = [1, 1, 2, 2, 3, 3]
// Output: new size = 3, arr = [1, 2, 3, ..., ...]

// Problem 5: Move zeroes to end
void moveZeroes(vector<int> &arr)
{
    int n = arr.size();
    int j = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] != 0)
        {
            swap(arr[i], arr[j]);
            j++;
        }
    }
}

// Test Case 1 for Problem 5:
// Input: arr = [0, 1, 0, 3, 12]
// Output: arr = [1, 3, 12, 0, 0]

// Problem 6: Left rotate by one
void leftRotateByOne(vector<int> &arr)
{
    int n = arr.size();
    int temp = arr[0];
    for (int i = 1; i < n; i++)
    {
        arr[i - 1] = arr[i];
    }
    arr[n - 1] = temp;
}

// Test Case 1 for Problem 6:
// Input: arr = [1, 2, 3, 4, 5]
// Output: arr = [2, 3, 4, 5, 1]

int main()
{
    cout << "Problem 1: largest = " << findLargestSmallest({2, 5, 1, 8, 3}).first
         << ", smallest = " << findLargestSmallest({2, 5, 1, 8, 3}).second << endl;
    return 0;
}
// Problem 7: Rotate array by K positions (using reverse algorithm)
void rotateArray(vector<int> &arr, int k)
{
    int n = arr.size();
    k = k % n; // handle k >= n
    if (k == 0)
        return;
    reverse(arr.begin(), arr.begin() + k);
    reverse(arr.begin() + k, arr.end());
    reverse(arr.begin(), arr.end());
}

// Test Case 1 for Problem 7:
// Input: arr = [1, 2, 3, 4, 5, 6, 7], k = 3
// Output: arr = [5, 6, 7, 1, 2, 3, 4]

// Problem 8: Find second largest element in an array
int findSecondLargest(vector<int> &arr)
{
    int n = arr.size();
    int largest = INT_MIN, secondLargest = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > largest)
        {
            secondLargest = largest;
            largest = arr[i];
        }
        else if (arr[i] > secondLargest && arr[i] != largest)
        {
            secondLargest = arr[i];
        }
    }
    return secondLargest;
}

// Test Case 1 for Problem 8:
// Input: arr = [12, 35, 1, 10, 34, 1]
// Output: 34

// Problem 9: Maximum subarray sum (Kadane's algorithm)
int maxSubArraySum(vector<int> &arr)
{
    int n = arr.size();
    int maxSoFar = INT_MIN, currMax = 0;
    for (int i = 0; i < n; i++)
    {
        currMax += arr[i];
        if (maxSoFar < currMax)
            maxSoFar = currMax;
        if (currMax < 0)
            currMax = 0;
    }
    return maxSoFar;
}

// Test Case 1 for Problem 9:
// Input: arr = [-2, 1, -3, 4, -1, 2, 1, -5, 4]
// Output: 6 (subarray [4, -1, 2, 1] has maximum sum)
// Problem 10: Two Sum problem - find indices of two numbers that add up to target
vector<int> twoSum(vector<int> &arr, int target)
{
    int n = arr.size();
    unordered_map<int, int> mp;
    for (int i = 0; i < n; i++)
    {
        int complement = target - arr[i];
        if (mp.find(complement) != mp.end())
        {
            return {mp[complement], i};
        }
        mp[arr[i]] = i;
    }
    return {};
}

// Test Case 1 for Problem 10:
// Input: arr = [2, 7, 11, 15], target = 9
// Output: [0, 1] (nums[0] + nums[1] = 2 + 7 = 9)

// Test Case 2 for Problem 10:
// Input: arr = [3, 2, 4], target = 6
// Output: [1, 2] (nums[1] + nums[2] = 2 + 4 = 6)

// Problem 11: Find majority element (appears more than n/2 times)
int majorityElement(vector<int> &arr)
{
    int n = arr.size();
    int candidate = arr[0], count = 1;
    for (int i = 1; i < n; i++)
    {
        if (arr[i] == candidate)
        {
            count++;
        }
        else
        {
            count--;
            if (count == 0)
            {
                candidate = arr[i];
                count = 1;
            }
        }
    }
    return candidate;
}

// Test Case 1 for Problem 11:
// Input: arr = [3, 3, 4, 2, 3, 3, 3]
// Output: 3 (appears 4 times out of 7)

// Problem 12: Find missing number in array containing numbers 1 to n
int findMissingNumber(vector<int> &arr)
{
    int n = arr.size();
    int x1 = 0, x2 = 0;
    for (int i = 0; i < n - 1; i++)
    {
        x1 ^= arr[i];
    }
    for (int i = 1; i <= n; i++)
    {
        x2 ^= i;
    }
    return x1 ^ x2;
}

// Test Case 1 for Problem 12:
// Input: arr = [1, 2, 4, 5] (n=5, missing 3)
// Output: 3

// Problem 13: Sort 0s, 1s and 2s (Dutch National Flag algorithm)
void sort012(vector<int> &arr)
{
    int n = arr.size();
    int low = 0, mid = 0, high = n - 1;
    while (mid <= high)
    {
        if (arr[mid] == 0)
        {
            swap(arr[low], arr[mid]);
            low++;
            mid++;
        }
        else if (arr[mid] == 1)
        {
            mid++;
        }
        else
        { // arr[mid] == 2
            swap(arr[mid], arr[high]);
            high--;
        }
    }
}

// Test Case 1 for Problem 13:
// Input: arr = [0, 1, 2, 0, 1, 2]
// Output: arr = [0, 0, 1, 1, 2, 2]

// Problem 14: Merge two sorted arrays
vector<int> mergeSortedArrays(vector<int> &arr1, vector<int> &arr2)
{
    int n = arr1.size(), m = arr2.size();
    vector<int> merged(n + m);
    int i = 0, j = 0, k = 0;
    while (i < n && j < m)
    {
        if (arr1[i] < arr2[j])
        {
            merged[k++] = arr1[i++];
        }
        else
        {
            merged[k++] = arr2[j++];
        }
    }
    while (i < n)
        merged[k++] = arr1[i++];
    while (j < m)
        merged[k++] = arr2[j++];
    return merged;
}

// Test Case 1 for Problem 14:
// Input: arr1 = [1, 3, 5, 7], arr2 = [2, 4, 6, 8]
// Output: [1, 2, 3, 4, 5, 6, 7, 8]

// Problem 15: Find subarray with given sum (sliding window approach)
pair<int, int> subarrayWithSum(vector<int> &arr, int targetSum)
{
    int n = arr.size();
    int start = 0, currSum = 0;
    for (int end = 0; end < n; end++)
    {
        currSum += arr[end];
        while (currSum > targetSum && start <= end)
        {
            currSum -= arr[start];
            start++;
        }
        if (currSum == targetSum)
        {
            return {start + 1, end + 1}; // 1-based indexing
        }
    }
    return {-1, -1};
}

// Test Case 1 for Problem 15:
// Input: arr = [1, 4, 20, 3, 10, 5], targetSum = 33
// Output: [2, 4] (subarray {4, 20, 3} sums to 33)

// Test Case 2 for Problem 15:
// Input: arr = [1, 4, 0, 0, 3, 10, 5], targetSum = 7
// Output: [2, 5] (1-based indices for subarray {4, 0, 0, 3} sums to 7)