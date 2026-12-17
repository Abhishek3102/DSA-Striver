#include <bits/stdc++.h>
using namespace std;

bool comp(int a, int b)
{
    return a > b;
}
class Solution
{
public:
    int findKthLargest(vector<int> &nums, int k)
    {
        int n = nums.size();

        sort(nums.begin(), nums.end(), comp);
        return nums[k - 1];
    }
};

int KthLargest(vector<int> &arr, int k)
{
    priority_queue<int, vector<int>, greater<int>> min_heap;

    for (int num : arr)
    {
        min_heap.push(num);

        if (min_heap.size() > k)
        {
            min_heap.pop();
        }
    }
    return min_heap.top();
}