// similar to problem next greater element

#include <bits/stdc++.h>
using namespace std;

vector<int> findWarmerTemp(vector<int> &temp)
{
    stack<int> st;
    int n = temp.size();
    vector<int> soln(n, 0);
    // here we traverse from second last element coz last element's ans will always be 0 as no elements are after that
    for (int i = n - 1; i >= 0; i--)
    {
        // here we check current element with the one present in stack, if that stack element is smaller, we pop it coz we want element
        // in stack to be bigger and then only we will add in soln.
        while (!st.empty() && temp[i] >= temp[st.top()])
        {
            st.pop();
        }

        // so whatever is left in stack, means it is bigger than current element which is what we want
        if (!st.empty())
        {
            soln[i] = st.top() - i; // here we subtract the index of stack element with current element and whatever we get, that is the ans.
        }
        st.push(i);
    }
    return soln;
}

/*

Yes\! Your comments are mostly correct. You've understood the logic of the monotonic stack properly. There are just a couple of small improvements I would make to your comments.

Most importantly, `soln[i]` and `st.push(i)` are two completely different things. Let's understand that.

## 1. Are your comments correct?

I'll go through your code and refine the comments slightly.

cpp

```cpp
#include<bits/stdc++.h>
using namespace std;

vector<int> findWarmerTemp(vector<int> &temp){

    stack<int> st;
    int n = temp.size();

    // Stores the number of days we need to wait
    // for a warmer temperature for each index.
    vector<int> soln(n, 0);

    // Traverse from right to left because we need to find
    // the next warmer temperature on the right side.
    for(int i = n - 1; i >= 0; i--){

        // Remove indices whose temperatures are smaller
        // than or equal to the current temperature.
        //
        // They cannot be the answer because we need
        // a STRICTLY greater temperature.
        while(!st.empty() && temp[i] >= temp[st.top()]){
            st.pop();
        }

        // If the stack is not empty, its top contains
        // the index of the nearest warmer day.
        if(!st.empty()){

            // Calculate how many days we need to wait.
            soln[i] = st.top() - i;
        }

        // Push the current index into the stack
        // so that it can be considered as a candidate
        // for the previous days.
        st.push(i);
    }

    return soln;
}
```

One small correction to your original first comment:

You wrote:

cpp

```cpp
// here we traverse from second last element coz last element's ans will always be 0
```

Actually, you can start from the last element (`n - 1`) itself.

Why?

Because the stack is initially empty, so the last element automatically gets an answer of 0. This is perfectly fine.

## 2. What exactly is `soln[i]`?

This is the most important part.

Consider this input:

cpp

```cpp
temp = {73, 74, 75, 71, 69, 72, 76, 73};
```

Initially:

cpp

```cpp
soln = {0, 0, 0, 0, 0, 0, 0, 0};
```

Here, `soln[i]` represents:

The number of days we need to wait after day `i` to get a warmer temperature.

For example:

cpp

```cpp
temp[3] = 71;
```

The next warmer temperature is:

cpp

```cpp
temp[5] = 72;
```

Therefore:

cpp

```cpp
soln[3] = 5 - 3;

soln[3] = 2;
```

So the result array becomes:

cpp

```cpp
soln = {0, 0, 0, 2, 0, 0, 0, 0};
```

As the loop continues, other positions also get their answers.

Final result:

cpp

```cpp
soln = {1, 1, 4, 2, 1, 1, 0, 0};
```

## 3. Is `st.push(i)` the same as `soln[i]`?

No\! They serve entirely different purposes.

Let's understand them separately.

A. `soln[i] = st.top() - i;`

This calculates and stores the answer for the current index.

For example:

cpp

```cpp
soln[3] = 5 - 3;
soln[3] = 2;
```

Meaning: We need to wait 2 days for a warmer temperature.

B. `st.push(i);`

This pushes the current index into the stack.

Why?

Because the current index might be useful when finding the next warmer temperature for an earlier day.

For example:

cpp

```cpp
temp = {73, 74, 75, 71, 69, 72, 76, 73};
```

Suppose we are currently at:

cpp

```cpp
i = 3;
temp[i] = 71;
```

We find that index 5 has temperature 72.

So:

cpp

```cpp
soln[3] = 5 - 3;  // Answer = 2
```

Now we execute:

cpp

```cpp
st.push(3);
```

Why push index 3?

Because when we move to index 2 (temperature 75), index 3 might be useful for comparison. In this particular example, it will be popped because 75 is greater than 71.

The stack is used to find answers for other indices, while the result array stores the answers themselves.

## 4. Understand the difference visually

## Two different responsibilities

soln arrayStores the final answer

# 2

For index 3, we need to wait 2 days.

cpp

```cpp
soln[3] = 2;
```

stackStores indices for future comparisons

# 3

Index 3 is pushed so earlier days can use it as a candidate.

cpp

```cpp
st.push(3);
```

## 5. Remember this simple concept

Think of it this way:

- `soln[i]` = What is the answer for the current index?
- `st.push(i)` = Can the current index help us find an answer for some previous index?

The stack helps us FIND the answer. The result array STORES the answer.

That's the key difference.

Your understanding of the monotonic stack approach is correct\!

*/