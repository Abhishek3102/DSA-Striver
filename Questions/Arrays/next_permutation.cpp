#include <bits/stdc++.h>
using namespace std;

// dictionary wise arrangement
vector<int> nextGreaterPermutation(vector<int> &a)
{
    int index = -1;
    // if(index == -1) reverse(A);
    int n = a.size();
    // the last possible index where dip can happen/exist is n - 2, coz last element can't since it will always be biggest
    for (int i = n - 2; i >= 0; i--)
    {
        if (a[i] < a[i + 1]) // check where next element is greater
        {
            index = i; // store that index and it is the breaking point
            break;
        }
    }

    // whenever given permutation is highest, means no break point will exist, so reverse the permutation to get back to first( smallest permutation)
    if (index == -1)
    {
        reverse(a.begin(), a.end());
        return a;
    }

    for (int i = n - 1; i >= index; i--)
    {
        if (a[i] > a[index]) // find smallest possible greater number bigger than break point index and swap it with that element
        {
            swap(a[i], a[index]);
            break;
        }
    }

    reverse(a.begin() + index + 1, a.end()); // we reverse, so that after break point everything should be smallest
    return a;
}

int main()
{
    vector<int> a = {1, 5, 3, 4, 9, 6, 7, 2};
    vector<int> result = nextGreaterPermutation(a);

    cout << "Next greater permutation: ";
    for (int i = 0; i < result.size(); i++)
    {
        cout << result[i] << " ";
    }
    cout << endl;
    return 0;
}

/*


#include <bits/stdc++.h>
using namespace std;

// Next Greater Permutation:
// Find the immediate next permutation in lexicographical (dictionary) order.
// The next permutation must be just slightly greater than the current permutation.

vector<int> nextGreaterPermutation(vector<int> &a)
{
    int index = -1;
    int n = a.size();

    // STEP 1: Find the breakpoint (pivot).
    //
    // Start traversing from the second-last element because
    // the last element has no next element to compare with.
    //
    // We move from RIGHT TO LEFT and look for the first position
    // where a[i] < a[i+1].
    //
    // WHY?
    // We want to increase the number as little as possible.
    // Therefore, we try to change an element as far RIGHT as possible.
    //
    // Everything to the right of this breakpoint will be in
    // descending order.
    //
    // Example:
    // a = {1, 5, 3, 4, 9, 6, 7, 2}
    //
    // Starting from the right:
    // 7 > 2  -> continue
    // 6 < 7  -> BREAKPOINT FOUND!
    //
    // index = 5, a[index] = 6

    for (int i = n - 2; i >= 0; i--)
    {
        if (a[i] < a[i + 1])
        {
            index = i;
            break;
        }
    }

    // STEP 2: Handle the case where no breakpoint exists.
    //
    // If index == -1, it means the entire array is in descending order.
    //
    // Example:
    // a = {5, 4, 3, 2, 1}
    //
    // This is already the LARGEST possible permutation.
    // There is no permutation greater than this one.
    //
    // So the next permutation will wrap around to the SMALLEST
    // possible permutation, which is ascending order.
    //
    // We achieve this by reversing the entire array.
    //
    // Example:
    // {5, 4, 3, 2, 1} -> {1, 2, 3, 4, 5}

    if (index == -1)
    {
        reverse(a.begin(), a.end());
        return a;
    }

    // STEP 3: Find the next greater element than the pivot.
    //
    // Now we know the breakpoint index.
    // Our goal is to replace a[index] with the SMALLEST element
    // that is GREATER than a[index].
    //
    // Start searching from the RIGHTMOST element.
    //
    // WHY START FROM THE RIGHT?
    // Because the suffix (elements after the breakpoint) is in
    // descending order.
    //
    // Therefore, the FIRST element we encounter that is greater
    // than the pivot is automatically the SMALLEST element
    // greater than the pivot.
    //
    // Example:
    // {1, 5, 3, 4, 9, 6, 7, 2}
    //
    // Pivot = 6
    // Search from right:
    // 2 < 6 -> continue
    // 7 > 6 -> FOUND!
    //
    // We swap 6 and 7.
    //
    // Before swap:
    // {1, 5, 3, 4, 9, 6, 7, 2}
    //
    // After swap:
    // {1, 5, 3, 4, 9, 7, 6, 2}

    for (int i = n - 1; i > index; i--)
    {
        if (a[i] > a[index])
        {
            swap(a[i], a[index]);
            break;
        }
    }

    // STEP 4: Reverse the suffix (elements after the pivot).
    //
    // After swapping, the suffix is still in descending order.
    //
    // We need the SMALLEST possible arrangement of the suffix
    // so that the complete permutation is the immediate next
    // lexicographical permutation.
    //
    // Since the suffix is descending, reversing it makes it
    // ascending.
    //
    // Example:
    // After swapping:
    // {1, 5, 3, 4, 9, 7, 6, 2}
    //
    // Pivot is at index 5.
    // Reverse everything AFTER index 5.
    //
    // Suffix:
    // {6, 2}
    //
    // After reversing:
    // {2, 6}
    //
    // Final permutation:
    // {1, 5, 3, 4, 9, 7, 2, 6}

    reverse(a.begin() + index + 1, a.end());

    return a;
}


### Input Vector:

`a = {1, 5, 3, 4, 9, 6, 7, 2}`

### Step-by-Step Process:

#### **Step 1: Find the rightmost pair where `a[i] < a[i+1]`.**

Start from the second-to-last element (`a[n-2]`) and look for the first position `i` where `a[i] < a[i + 1]`. This identifies the point where the sequence can be increased to generate the next permutation.

* Compare `a[6] (7)` and `a[7] (2)`: Since `7 > 2`, continue.
* Compare `a[5] (6)` and `a[6] (7)`: Since `6 < 7`, this is the **first pair** where `a[i] < a[i + 1]`. We have found `i = 5`. This means that the position `5` (value `6`) can be increased to generate the next permutation.

#### **Step 2: Find the largest element `a[j]` such that `a[j] > a[i]` and `j > i`.**

Now that we've found `i = 5` where `a[i] < a[i + 1]`, we need to find the largest element that is greater than `a[i]` (i.e., `a[5] = 6`) from the right end of the array. This element will swap with `a[i]` to create the next permutation.

* Start from the end of the array and look for a number greater than `a[5] (6)`.
* Compare `a[7] (2)` with `a[5] (6)`: Since `2 < 6`, continue.
* Compare `a[6] (7)` with `a[5] (6)`: Since `7 > 6`, we choose `j = 6` (value `7`).

#### **Step 3: Swap `a[i]` and `a[j]`.**

Now that we have found `i = 5` and `j = 6`, we swap `a[5]` with `a[6]`.

Before the swap:

* `a = {1, 5, 3, 4, 9, 6, 7, 2}`

After the swap:

* `a = {1, 5, 3, 4, 9, 7, 6, 2}`

#### **Step 4: Reverse the subarray from `i+1` to the end.**

Finally, to ensure that the next permutation is the smallest lexicographically larger permutation, we reverse the portion of the array starting from `i + 1` to the end of the array.

* The subarray starting from `i + 1 = 6` is `{6, 2}`.
* Reverse the subarray `{6, 2}` to get `{2, 6}`.

After reversing:

* `a = {1, 5, 3, 4, 9, 7, 2, 6}`

### Final Result:

The next greater permutation is:
`{1, 5, 3, 4, 9, 7, 2, 6}`

### Summary of the Steps:

1. **Find the first pair `a[i] < a[i+1]`**: We found `i = 5`.
2. **Find the largest `a[j] > a[i]` for `j > i`**: We found `j = 6`.
3. **Swap `a[i]` and `a[j]`**: The array becomes `{1, 5, 3, 4, 9, 7, 6, 2}`.
4. **Reverse the subarray from `i + 1` to the end**: The array becomes `{1, 5, 3, 4, 9, 7, 2, 6}`.

This gives us the next lexicographically greater permutation.


*/