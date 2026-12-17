#include <bits/stdc++.h>
using namespace std;

void findCombinations(int index,
                      vector<int> &arr,
                      int target,
                      vector<vector<int>> &ans,
                      vector<int> &combi)
{
    if (index == arr.size())
    {
        if (target == 0)
        {
            ans.push_back(combi);
        }
        return;
    }

    // Pick the current element
    if (arr[index] <= target)
    {
        combi.push_back(arr[index]);
        findCombinations(index, arr, target - arr[index], ans, combi);
        combi.pop_back();
    }

    // Skip the current element
    findCombinations(index + 1, arr, target, ans, combi);
}

vector<vector<int>> combinationSum(vector<int> &candidates, int target)
{
    vector<vector<int>> ans;
    vector<int> combi;

    findCombinations(0, candidates, target, ans, combi);

    return ans;
}

int main()
{
    vector<int> candidates = {2, 3, 6, 7};
    int target = 7;

    vector<vector<int>> result = combinationSum(candidates, target);

    for (auto &vec : result)
    {
        for (int x : vec)
            cout << x << " ";
        cout << endl;
    }

    return 0;
}

/*


#include <bits/stdc++.h>
using namespace std;

// Recursive function to find all possible combinations
void findCombinations(int index,
                      vector<int> &arr,
                      int target,
                      vector<vector<int>> &ans,
                      vector<int> &combi)
{
    // Base case: We have processed all elements
    if (index == arr.size())
    {
        // If target becomes 0, we found a valid combination
        if (target == 0)
        {
            ans.push_back(combi);
        }

        // No more elements to process
        return;
    }

    // ---------------- PICK CONDITION ----------------

    // We can pick the current element only if
    // its value is less than or equal to the remaining target
    if (arr[index] <= target)
    {
        // Include the current element in our combination
        combi.push_back(arr[index]);

        // Reduce the target by the picked element
        // Pass the SAME index because we can pick
        // the same element multiple times
        findCombinations(index, arr, target - arr[index],
                         ans, combi);

        // BACKTRACKING:
        // Remove the last picked element so that
        // other recursive paths can explore different combinations
        combi.pop_back();
    }

    // ---------------- NOT PICK CONDITION ----------------

    // Skip the current element and move to the next index
    // Target remains unchanged because we didn't pick anything
    findCombinations(index + 1, arr, target, ans, combi);
}

// Function called from main()
vector<vector<int>> combinationSum(vector<int> &candidates, int target)
{
    // Stores all valid combinations
    vector<vector<int>> ans;

    // Stores the current combination being formed
    vector<int> combi;

    // Start recursion from index 0
    findCombinations(0, candidates, target, ans, combi);

    return ans;
}

int main()
{
    vector<int> candidates = {2, 3, 6, 7};
    int target = 7;

    // Find all combinations whose sum equals target
    vector<vector<int>> result = combinationSum(candidates, target);

    // Print all valid combinations
    for (auto &vec : result)
    {
        for (int x : vec)
            cout << x << " ";

        cout << endl;
    }

    return 0;
}


*/