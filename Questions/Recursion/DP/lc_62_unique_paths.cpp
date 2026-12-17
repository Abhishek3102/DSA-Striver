/*

There is a robot on an m x n grid. The robot is initially located at the top-left corner (i.e., grid[0][0]). The robot tries to move to the bottom-right corner (i.e., grid[m - 1][n - 1]). The robot can only move either down or right at any point in time.

Given the two integers m and n, return the number of possible unique paths that the robot can take to reach the bottom-right corner.

The test cases are generated so that the answer will be less than or equal to 2 * 109.

Input: m = 3, n = 7
Output: 28


Example 2:
Input: m = 3, n = 2
Output: 3

*/

#include <iostream>
#include <vector>
using namespace std;

int uniquePaths(int m, int n)
{
    int grid[m][n];

    // Iterate over the grid
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {

            // If we are at the first row or first column,
            // there is only one way to reach that cell
            if (i == 0 || j == 0)
                grid[i][j] = 1;

            else
                // Memoize the number of ways to reach that cell
                grid[i][j] = grid[i][j - 1] + grid[i - 1][j];
        }
    }

    // Return the number of ways to reach the last cell
    return grid[m - 1][n - 1];
}

int main()
{
    int m = 3, n = 7;
    cout << uniquePaths(m, n);
    return 0;
}