// Stack Solutions - DSA Striver Syntax Coverage
#include <bits/stdc++.h>
using namespace std;

// Problem 1: Push and pop operations
void stackOperations()
{
    stack<int> st;
    st.push(10);
    st.push(20);
    st.push(30);

    cout << "Stack top: " << st.top() << endl; // 30
    st.pop();
    cout << "Stack top after pop: " << st.top() << endl; // 20
    cout << "Stack size: " << st.size() << endl;         // 2
    cout << "Stack empty: " << st.empty() << endl;       // 0 (false)
}

// Test Case 1 for Problem 1:
// After push 10, 20, 30 and pop: top = 20, size = 2

// Problem 2: Check if expression has balanced parentheses
bool areParenthesesBalanced(string expr)
{
    stack<char> st;
    for (char c : expr)
    {
        if (c == '(' || c == '{' || c == '[')
            st.push(c);
        else
        {
            if (st.empty())
                return false;
            char top = st.top();
            st.pop();
            if ((c == ')' && top != '(') ||
                (c == '}' && top != '{') ||
                (c == ']' && top != '['))
                return false;
        }
    }
    return st.empty();
}

// Test Case 1 for Problem 2:
// Input: expr = "{([])}"
// Output: true

// Test Case 2 for Problem 2:
// Input: expr = "{(})"
// Output: false

// Problem 3: Next greater element to right
vector<int> nextGreaterElement(vector<int> &arr)
{
    int n = arr.size();
    vector<int> result(n, -1);
    stack<int> st;

    for (int i = n - 1; i >= 0; i--)
    {
        while (!st.empty() && st.top() <= arr[i])
            st.pop();

        if (!st.empty())
            result[i] = st.top();

        st.push(arr[i]);
    }
    return result;
}

// Test Case 1 for Problem 3:
// Input: arr = [1, 3, 2, 4]
// Output: [3, 4, 4, -1]

// Problem 4: Stock span problem
vector<int> stockSpan(vector<int> &price)
{
    int n = price.size();
    vector<int> span(n);
    stack<int> st;

    for (int i = 0; i < n; i++)
    {
        while (!st.empty() && price[st.top()] <= price[i])
            st.pop();

        if (st.empty())
            span[i] = i + 1;
        else
            span[i] = i - st.top();

        st.push(i);
    }
    return span;
}

// Test Case 1 for Problem 4:
// Input: price = [100, 80, 60, 70, 60, 75, 85]
// Output: [1, 1, 1, 2, 1, 4, 6]

// Problem 5: Maximum area in histogram
int maxHistogramArea(vector<int> &hist)
{
    int n = hist.size();
    stack<int> st;
    int maxArea = 0;
    int i = 0;

    while (i < n)
    {
        if (st.empty() || hist[i] >= hist[st.top()])
        {
            st.push(i++);
        }
        else
        {
            int top = st.top();
            st.pop();
            int area = hist[top] * (st.empty() ? i : i - st.top() - 1);
            maxArea = max(maxArea, area);
        }
    }

    while (!st.empty())
    {
        int top = st.top();
        st.pop();
        int area = hist[top] * (st.empty() ? i : i - st.top() - 1);
        maxArea = max(maxArea, area);
    }

    return maxArea;
}

// Test Case 1 for Problem 5:
// Input: hist = [6, 2, 5, 4, 5, 1, 6]
// Output: 12

int main()
{
    cout << "=== Stack Solutions Test Suite ===" << endl;
    cout << "\n";

    // Problem 1 Test
    cout << "Problem 1: Stack Operations" << endl;
    stackOperations();
    cout << endl;

    // Problem 2 Test
    cout << "Problem 2: Balanced Parentheses" << endl;
    string expr1 = "{([])}";
    string expr2 = "{(})";
    cout << "Input 1: \"" << expr1 << "\" -> " << (areParenthesesBalanced(expr1) ? "true" : "false") << endl;
    cout << "Input 2: \"" << expr2 << "\" -> " << (areParenthesesBalanced(expr2) ? "true" : "false") << endl
         << endl;

    // Problem 3 Test
    cout << "Problem 3: Next Greater Element" << endl;
    vector<int> arr3 = {1, 3, 2, 4};
    vector<int> result3 = nextGreaterElement(arr3);
    cout << "Input: arr = [1, 3, 2, 4]" << endl;
    cout << "Output: [";
    for (int i = 0; i < result3.size(); i++)
        cout << result3[i] << (i < result3.size() - 1 ? ", " : "");
    cout << "]" << endl
         << endl;

    // Problem 4 Test
    cout << "Problem 4: Stock Span" << endl;
    vector<int> price = {100, 80, 60, 70, 60, 75, 85};
    vector<int> result4 = stockSpan(price);
    cout << "Input: price = [100, 80, 60, 70, 60, 75, 85]" << endl;
    cout << "Output: [";
    for (int i = 0; i < result4.size(); i++)
        cout << result4[i] << (i < result4.size() - 1 ? ", " : "");
    cout << "]" << endl
         << endl;

    // Problem 5 Test
    cout << "Problem 5: Max Histogram Area" << endl;
    vector<int> hist = {6, 2, 5, 4, 5, 1, 6};
    int result5 = maxHistogramArea(hist);
    cout << "Input: hist = [6, 2, 5, 4, 5, 1, 6]" << endl;
    cout << "Output: " << result5 << endl
         << endl;

    cout << "=== Stack Problems Tested ===" << endl;
    return 0;
}