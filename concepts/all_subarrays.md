Yes\! Exactly. These two nested loops are the most common way to generate every possible contiguous subarray of an array.

cpp

```cpp
for (int i = 0; i < n; i++) {
    for (int j = i; j < n; j++) {

    }
}
```

Let's understand why.

## 1. What do `i` and `j` represent?

- `i` = starting index of the subarray.
- `j` = ending index of the subarray.

For every starting index `i`, we move `j` from `i` to `n-1`.

Example:

cpp

```cpp
vector<int> a = {1, 2, 3};
int n = a.size();
```

All possible subarrays

Starting index i = 0

\[1\]\[1, 2\]\[1, 2, 3\]Starting index i = 1

\[2\]\[2, 3\]Starting index i = 2

\[3\]

Total subarrays = 6.

## 2. See exactly how the loops run

cpp

```cpp
for (int i = 0; i < n; i++) {
    for (int j = i; j < n; j++) {
        cout << i << " " << j << endl;
    }
}
```

Output:

text

```text
0 0
0 1
0 2
1 1
1 2
2 2
```

Each `(i, j)` represents one subarray.

## 3. How do you print the actual subarray?

cpp

```cpp
for (int i = 0; i < n; i++) {
    for (int j = i; j < n; j++) {

        for (int k = i; k <= j; k++) {
            cout << a[k] << " ";
        }

        cout << endl;
    }
}
```

Output:

text

```text
1
1 2
1 2 3
2
2 3
3
```

Notice that we need a third loop only when we want to visit or print every element of each subarray.

## 4. Important: memorize these patterns

| What you want              | Loop pattern                     |
| -------------------------- | -------------------------------- |
| All subarrays              | `i = 0 to n-1`, `j = i to n-1`   |
| All substrings of a string | Same pattern                     |
| All subsequences           | Recursion / include-exclude      |
| All pairs                  | `i = 0 to n-1`, `j = i+1 to n-1` |
| All triplets               | Three nested loops               |
| All subarrays of length k  | `i = 0 to n-k`, `j = i to i+k-1` |

## 5. Practice: Can you predict the output?

Given:

cpp

```cpp
int a[] = {4, 5, 6};
```

What will this print?

cpp

```cpp
for (int i = 0; i < 3; i++) {
    for (int j = i; j < 3; j++) {
        cout << a[i] << a[j] << " ";
    }
}
```

Choose your answer

a 44 45 46 55 56 66

45 46 56

44 55 66

45 56 66

Correct\! 🎉 The output is `44 45 46 55 56 66`.

One golden rule: Whenever you see two nested loops with `j = i`, immediately think of generating all contiguous subarrays/substrings.
