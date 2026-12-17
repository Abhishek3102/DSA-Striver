/*

Given an array of N integers, for every element find the nearest greater element on its right side.

If such an element exists:

Calculate the difference between their indices.

Multiply this distance by the original element.

Add the result to the final answer.

If no greater element exists, contribute zero.

Test case


text
Input:
5
3 1 4 2 5

Output:
27

*/

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];

    long long ans = 0;
    stack<int> st;

    for (int i = n - 1; i >= 0; i--)
    {
        while (!st.empty() && a[st.top()] <= a[i])
            st.pop();

        if (!st.empty())
        {
            ans += 1LL * a[i] * (st.top() - i);
        }

        st.push(i);
    }

    cout << ans;
    return 0;
}

/*

Explanation:

Element

Nearest greater on right

Contribution

3

4 at index 2

3 × 2 = 6

1

4 at index 2

1 × 1 = 1

4

5 at index 4

4 × 2 = 8

2

5 at index 4

2 × 1 = 2

5

None

0

Total = 17.


*/