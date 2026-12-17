
#include <bits/stdc++.h>
using namespace std;

// COMBINATION SUM II
// Each element/index can be used ONLY ONCE.
// We need unique combinations whose sum equals target.

void findCombinations2(int index, int target,
                       vector<int> &arr,
                       vector<vector<int>> &ans,
                       vector<int> &ds)
{
    // BASE CASE:
    // If target becomes 0, it means the current combination
    // (ds) has exactly the required sum.
    //
    // Store this combination in our answer.
    // Return because we have found a valid combination.

    if (target == 0)
    {
        ans.push_back(ds);
        return;
    }

    // LOOP:
    // Start from 'index' because we cannot reuse elements
    // that were already considered in previous recursive calls.
    //
    // We explore every possible element from index to end.

    for (int i = index; i < arr.size(); i++)
    {
        // DUPLICATE HANDLING:
        //
        // If the current element is equal to the previous element,
        // skip it ONLY IF we are at the same recursion level.
        //
        // i > index ensures that we skip duplicates at the
        // same level, but still allow equal values to be picked
        // at different recursion levels.
        //
        // WHY?
        // We want unique combinations, not duplicate combinations.
        //
        // Example:
        // arr = {1, 1, 2}
        //
        // At the same recursion level, choosing the first 1
        // and choosing the second 1 would create duplicate paths.
        //
        // So we skip the second 1 at that level.

        if (i > index && arr[i] == arr[i - 1])
            continue;

        // PRUNING:
        //
        // Since the array is sorted in ascending order,
        // if arr[i] is greater than target, there is no point
        // checking further elements.
        //
        // All elements after arr[i] will also be greater
        // than or equal to arr[i].
        //
        // Therefore, we can BREAK the loop.

        if (arr[i] > target)
            break;

        // PICK:
        // Include the current element in our combination.

        ds.push_back(arr[i]);

        // RECURSION:
        //
        // Move to i + 1 because each index can be used only ONCE.
        //
        // Reduce target by the value we just picked.
        //
        // We start the next recursive call from the next index,
        // so the same index cannot be selected again.

        findCombinations2(i + 1, target - arr[i],
                          arr, ans, ds);

        // BACKTRACKING:
        //
        // After the recursive call returns, remove the last
        // selected element.
        //
        // This allows us to explore other possible combinations
        // using different elements.
        //
        // In simple words:
        // Undo the PICK operation before exploring another path.

        ds.pop_back();
    }
}

vector<vector<int>> combinationSum2(vector<int> &candidates, int target)
{
    // SORTING:
    //
    // Sorting is necessary for two reasons:
    // 1. To skip duplicate elements and avoid duplicate combinations.
    // 2. To use BREAK when an element becomes greater than target.

    sort(candidates.begin(), candidates.end());

    vector<vector<int>> ans;
    vector<int> ds;

    // Initially, start from index 0 with the original target.
    findCombinations2(0, target, candidates, ans, ds);

    return ans;
}

int main()
{
    vector<int> candidates = {2, 3, 6, 7};
    int target = 7;

    vector<vector<int>> result = combinationSum2(candidates, target);

    for (auto &vec : result)
    {
        for (int x : vec)
            cout << x << " ";

        cout << endl;
    }

    return 0;
}
