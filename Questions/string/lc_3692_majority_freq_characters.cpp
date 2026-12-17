// We will follow all 5 hints in the exact order and implement each step separately, without changing the given approach.

//                                                                                   ##C++ Code with explanatory comments

//                                                                                       cpp

// ```cpp

//
#include <iostream>
#include <string>
#include <unordered_map>
#include <queue>
#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    string majorityFrequencyGroup(string s)
    {

        // Hint 1: Count the frequency of each character.
        unordered_map<char, int> freq;

        for (char ch : s)
        {
            freq[ch]++;
        }

        // Hint 2: Group characters based on their frequencies.
        // Key   = frequency
        // Value = characters having that frequency
        unordered_map<int, string> groups;

        for (auto it : freq)
        {
            char ch = it.first;
            int count = it.second;

            groups[count] += ch;
        }

        // Hint 3: Identify the group having the largest
        // number of distinct characters.
        int maxSize = 0;
        int maxFreq = 0;

        for (auto it : groups)
        {
            int frequency = it.first;
            int groupSize = it.second.size();

            // Hint 4: If two groups have the same size,
            // select the group with the higher frequency.
            if (groupSize > maxSize ||
                (groupSize == maxSize && frequency > maxFreq))
            {

                maxSize = groupSize;
                maxFreq = frequency;
            }
        }

        // Hint 5: Construct the answer using all characters
        // belonging to the selected frequency group.
        return groups[maxFreq];
    }
};
// ```

//     ##Dry Run

//         Input :

//     cpp

// ```cpp
//         s = "aaabbbccdddde";
// ```

//     Hint 1 : Frequency counting

//              |
//              Character | Frequency |
//              | -- -| -- -|
//              | a | 3 |
//              | b | 3 |
//              | c | 2 |
//              | d | 4 |
//              | e | 1 |

//              Hint 2 : Group characters by frequency

//                           text

// ```text
//                               Frequency 1 → e
//                                   Frequency 2 → c
//                                       Frequency 3 → ab
//                                           Frequency 4 → d
// ```

//                       Hint 3 and 4 : Find the majority frequency group

//                                      |
//                                      Frequency | Group | Group size |
//                                      | -- -| -- -| -- -|
//                                      | 1 | e | 1 |
//                                      | 2 | c | 1 |
//                                      | 3 | ab | 2 |
//                                      | 4 | d | 1 |

//                                      Maximum group size = 2.

//     Therefore,
//                                                    maximum frequency group = 3.

//                                                                              Hint 5 : Return the answer

//                                                                                           text

// ```text
//                                                                                               Output : "ab"
// ```

//                                                                                                        ##Complexity Analysis

//                                                                                                            Let $n$ be the length of the string and
//                                                                                                        $m$ be the number of distinct characters.

//                                                                                                            - Time Complexity : $O(n + m) $ - Frequency counting : $O(n) $.- Grouping characters : $O(m) $.- Finding the majority group : $O(m) $.- Space Complexity : $O(m) $ - Frequency map and
//                                                                                                        frequency groups store distinct characters.

//                                                                                                        ##Important concept to remember

//                                                                                                            The most important data structure here is :

//     cpp

// ```cpp
//         unordered_map<int, string>
//             groups;
// ```

//     We reverse the usual frequency mapping :

//     -Normal mapping : `character → frequency` -
//     Group mapping : `frequency → characters`

//     This makes it easy to identify which frequency group contains the maximum number of distinct characters.

//     Interview pattern : Frequency Counting +
//     Hash Map Grouping + Maximum Selection with Tie - Breaking.