#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    int mostFrequentElement(vector<int> &nums)
    {
        int maxi = INT_MIN;
        int ans = 0;
        map<int, int> mpp;
        for (int num : nums)
        {
            mpp[num]++;
        }

        for (auto it : mpp)
        {
            if (it.second > maxi)
            {
                maxi = it.second;
                ans = it.first;
            }
        }
        return ans;
    }
};