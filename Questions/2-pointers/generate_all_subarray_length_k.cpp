#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
vector<vector<int>> allsub(vector<int> &nums, int k)
{
    int n = nums.size();
    vector<vector<int>> allsub;

    for (int i = 0; i <= n - k; i++)
    {
        vector<int> temp;

        for (int j = i; j < i + k; j++)
        {
            temp.push_back(nums[j]);
        }

        allsub.push_back(temp);
    }

    return allsub;
}