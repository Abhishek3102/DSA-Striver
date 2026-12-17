// Binary Search Solutions - DSA Striver Syntax Coverage
#include <bits/stdc++.h>
using namespace std;

// Problem 1: Binary Search - find target in sorted array
int binarySearch(vector<int>& arr, int target) {
    int low = 0, high = arr.size() - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == target) return mid;
        if (arr[mid] < target) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

// Test Case 1 for Problem 1:
// Input: arr = [2, 5, 8, 12, 16], target = 8
// Output: 2 (index of target)

// Test Case 2 for Problem 1:
// Input: arr = [2, 5, 8, 12, 16], target = 10
// Output: -1 (target not found)

// Problem 2: Find first occurrence of target
int firstOccurrence(vector<int>& arr, int target) {
    int low = 0, high = arr.size() - 1, result = -1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == target) {
            result = mid;
            high = mid - 1; // search left for first occurrence
        } else if (arr[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return result;
}

// Test Case 1 for Problem 2:
// Input: arr = [1, 2, 2, 2, 3], target = 2
// Output: 1 (first occurrence index)

// Test Case 2 for Problem 2:
// Input: arr = [1, 2, 2, 2, 3], target = 4
// Output: -1 (not found)

// Problem 3: Find last occurrence of target
int lastOccurrence(vector<int>& arr, int target) {
    int low = 0, high = arr.size() - 1, result = -1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == target) {
            result = mid;
            low = mid + 1; // search right for last occurrence
        } else if (arr[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return result;
}

// Test Case 1 for Problem 3:
// Input: arr = [1, 2, 2, 2, 3], target = 2
// Output: 3 (last occurrence index)

// Test Case 2 for Problem 3:
// Input: arr = [1, 2, 2, 2, 3], target = 5
// Output: -1 (not found)

// Problem 4: Square root of integer (integer sqrt)
int mySqrt(int x) {
    if (x == 0 || x == 1) return x;
    int low = 1, high = x, result = 0;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (mid <= x / mid) {
            result = mid;
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return result;
}

// Test Case 1 for Problem 4:
// Input: x = 8
// Output: 2 (sqrt(8) = 2.82..., integer part is 2)

// Test Case 2 for Problem 4:
// Input: x = 4
// Output: 2 (sqrt(4) = 2)

// Problem 5: Search in rotated sorted array
int searchRotated(vector<int>& arr, int target) {
    int low = 0, high = arr.size() - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == target) return mid;
        
        // Check which half is sorted
        if (arr[low] <= arr[mid]) {
            if (target >= arr[low] && target < arr[mid])
                high = mid - 1;
            else
                low = mid + 1;
        } else {
            if (target > arr[mid] && target <= arr[high])
                low = mid + 1;
            else
                high = mid - 1;
        }
    }
    return -1;
}

// Test Case 1 for Problem 5:
// Input: arr = [4, 5, 6, 7, 0, 1, 2], target = 0
// Output: 4 (index of 0)

// Test Case 2 for Problem 5:
// Input: arr = [4, 5, 6, 7, 0, 1, 2], target = 3
// Output: -1 (not found)

// Problem 6: Find smallest element in rotated sorted array
int findMin(vector<int>& arr) {
    int low = 0, high = arr.size() - 1;
    while (low < high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] > arr[high])
            low = mid + 1;
        else
            high = mid;
    }
    return arr[low];
}

// Test Case 1 for Problem 6:
// Input: arr = [3, 4, 5, 1, 2]
// Output: 1

// Test Case 2 for Problem 6:
// Input: arr = [2, 3, 4, 5, 1]
// Output: 1

int main() {
    cout << "=== Binary Search Solutions Test Suite ===" << endl;
    cout << "\n";
    
    // Problem 1 Test
    cout << "Problem 1: Binary Search" << endl;
    vector<int> arr1 = {2, 5, 8, 12, 16};
    int target1 = 8;
    int result1 = binarySearch(arr1, target1);
    cout << "Input: arr = [2, 5, 8, 12, 16], target = " << target1 << endl;
    cout << "Output: " << result1 << endl << endl;
    
    // Problem 2 Test
    cout << "Problem 2: First Occurrence" << endl;
    vector<int> arr2 = {1, 2, 2, 2, 3};
    int target2 = 2;
    int result2 = firstOccurrence(arr2, target2);
    cout << "Input: arr = [1, 2, 2, 2, 3], target = " << target2 << endl;
    cout << "Output: " << result2 << endl << endl;
    
    // Problem 3 Test
    cout << "Problem 3: Last Occurrence" << endl;
    vector<int> arr3 = {1, 2, 2, 2, 3};
    int target3 = 2;
    int result3 = lastOccurrence(arr3, target3);
    cout << "Input: arr = [1, 2, 2, 2, 3], target = " << target3 << endl;
    cout << "Output: " << result3 << endl << endl;
    
    // Problem 4 Test
    cout << "Problem 4: Integer Square Root" << endl;
    int x4 = 8;
    int result4 = mySqrt(x4);
    cout << "Input: x = " << x4 << endl;
    cout << "Output: " << result4 << endl << endl;
    
    // Problem 5 Test
    cout << "Problem 5: Search in Rotated Sorted Array" << endl;
    vector<int> arr5 = {4, 5, 6, 7, 0, 1, 2};
    int target5 = 0;
    int result5 = searchRotated(arr5, target5);
    cout << "Input: arr = [4, 5, 6, 7, 0, 1, 2], target = " << target5 << endl;
    cout << "Output: " << result5 << endl << endl;
    
    // Problem 6 Test
    cout << "Problem 6: Find Minimum in Rotated Sorted Array" << endl;
    vector<int> arr6 = {3, 4, 5, 1, 2};
    int result6 = findMin(arr6);
    cout << "Input: arr = [3, 4, 5, 1, 2]" << endl;
    cout << "Output: " << result6 << endl << endl;
    
    cout << "=== Binary Search Problems Tested ===" << endl;
    return 0;
}