// 3. Find Top K most frequent characters
// Question: Given a string and K, return the K characters having the highest frequency.

// Output:
// text
// d : 4
// c : 3
// Time Complexity: O(n + m log m), where m is the number of distinct characters.

// Space Complexity: O(m)

#include <iostream>
#include <string>
#include <unordered_map>
#include <queue>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s = "aabbcccdddde";
    int k = 2;

    unordered_map<char, int> freq;

    for (char ch : s)
    {
        freq[ch]++;
    }

    priority_queue<pair<int, char>> pq;

    for (auto it : freq)
    {
        pq.push({it.second, it.first});
    }

    cout << "Top " << k << " frequent characters:\n";

    while (k-- && !pq.empty())
    {
        auto p = pq.top();
        pq.pop();

        cout << p.second << " : " << p.first << endl;
    }

    return 0;
}

/*

Here is your same code with detailed explanatory comments for each step.

cpp

```cpp

#include <iostream>
#include <string>
#include <unordered_map>
#include <queue>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s = "aabbcccdddde";
    int k = 2;

    // Step 1: Create an unordered_map to store the frequency
    // of each character in the string.
    unordered_map<char, int> freq;

    // Traverse the string and increment the frequency
    // of every character.
    for (char ch : s)
    {
        freq[ch]++;
    }

    // Step 2: Create a max heap (priority queue).
    // Each pair stores {frequency, character}.
    //
    // By default, priority_queue maintains the largest
    // element at the top.
    // Therefore, the character with the highest frequency
    // will be available at the top.
    priority_queue<pair<int, char>> pq;

    // Step 3: Insert all characters and their frequencies
    // from the unordered_map into the max heap.
    for (auto it : freq)
    {
        // it.first  = character
        // it.second = frequency
        pq.push({it.second, it.first});
    }

    // Step 4: Extract and print the K most frequent characters.
    cout << "Top " << k << " frequent characters:\n";

    // Continue until K characters are printed
    // or the priority queue becomes empty.
    while (k-- && !pq.empty())
    {
        // Get the pair having the highest frequency.
        auto p = pq.top();

        // Remove that pair from the max heap.
        pq.pop();

        // p.first  = frequency
        // p.second = character
        cout << p.second << " : " << p.first << endl;
    }

    return 0;
}
```

## Dry Run

Input:

cpp

```cpp
string s = "aabbcccdddde";
int k = 2;
```

1. Frequency map

| Character | Frequency |
| --- | --- |
| a | 2 |
| b | 2 |
| c | 3 |
| d | 4 |
| e | 1 |

2. Max heap

We insert pairs in the format `{frequency, character}`.

text

```text
{2, 'a'}
{2, 'b'}
{3, 'c'}
{4, 'd'}
{1, 'e'}
```

3. Extract top K elements

Since it is a max heap:

- First `pq.top()` → `{4, 'd'}`
- Second `pq.top()` → `{3, 'c'}`

Output:

text

```text
Top 2 frequent characters:
d : 4
c : 3
```

## Complexity Analysis

Let:

- $n$ = length of the string.
- $m$ = number of distinct characters.
- $k$ = number of characters to retrieve.

| Operation | Complexity |
| --- | --- |
| Build frequency map | $O(n)$ |
| Insert into max heap | $O(m \log m)$ |
| Extract K elements | $O(k \log m)$ |

Overall Time Complexity:

$$
O(n + m\log m)
$$

Space Complexity:

$$
O(m)
$$

The frequency map and priority queue both store at most $m$ distinct characters.

Important interview point: `priority_queue<pair<int, char>>` compares pairs lexicographically. It first compares frequency; if frequencies are equal, it compares characters. Therefore, in case of a tie, the character with the lexicographically larger value comes first.

*/