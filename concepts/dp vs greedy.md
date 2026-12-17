Your code is a classic example of a Greedy Algorithm. Let's understand why, and how it differs from Dynamic Programming (DP).

1. What exactly is Greedy?

A greedy algorithm makes the best possible choice at the current step, hoping that these locally optimal choices will lead to a globally optimal solution.

In simple words:

Take the best choice available right now. Don't reconsider previous choices.

For your Roman numeral problem, the best choice means selecting the largest possible Roman numeral value that does not exceed the remaining number.

2. How is your code Greedy?

Consider this input:

cpp

int num = 58;

Your Roman numeral values are sorted in descending order:

cpp

1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1

Let's dry-run your code.

Greedy decisions for 58

1. Check 1000, 900, 500 ... 90
   None can be selected because they are greater than 58.
2. Choose 50 (L)
   50 is the largest possible value.
   Remaining number = 58 - 50 = 8
   Roman string = L
3. Choose 5 (V)
   5 is the largest possible value that fits into 8.
   Remaining number = 8 - 5 = 3
   Roman string = LV
4. Choose 1 (I)
   Choose 1 three times.
   Remaining number = 0
   Roman string = LVIII

Final Answer

LVIII

Notice what happened:

- At every step, you selected the largest possible value.
- You never went back to change your previous selection.
- You continued until the number became zero.

That's exactly what makes this a greedy algorithm.

3. What is the difference between Greedy and DP?

This is a very important concept in DSA interviews.

Greedy | Dynamic Programming
Makes the best local choice. | Considers multiple possible choices.
Usually doesn't reconsider decisions. | Stores results of solved subproblems.
Often simpler and faster. | Can require more time and memory.
Doesn't necessarily give an optimal answer for every problem. | Gives an optimal answer when the recurrence and state correctly model the problem.
Requires the greedy-choice property. | Uses overlapping subproblems and optimal substructure.

Let's understand with an example.

4. Example: Coin Change

Suppose you have coins:

cpp

coins = {1, 3, 4};
amount = 6;

You want to find the minimum number of coins needed to make 6.

Approach 1: Greedy

Always select the largest coin possible.

Greedy selections

Not optimal

4

1

1

- 6 - 4 = 2
- 2 - 1 = 1
- 1 - 1 = 0

Total coins = 3

Approach 2: Dynamic Programming

DP considers different possibilities:

- 4 + 1 + 1 = 6 → 3 coins
- 3 + 3 = 6 → 2 coins

DP selections

Optimal

3

3

Total coins = 2

Here, greedy fails because choosing the largest coin first doesn't guarantee the minimum number of coins.

DP explores possibilities and finds the optimal answer.

5. Why does Greedy work for Roman Numerals?

Roman numeral conversion follows a special structure.

The values are arranged in descending order, including special combinations such as:

- 900 = CM
- 400 = CD
- 90 = XC
- 40 = XL
- 9 = IX
- 4 = IV

At each step, selecting the largest available value produces the correct Roman numeral representation.

Therefore, we don't need DP to explore alternative combinations.

6. How to identify Greedy vs DP in interviews?

Ask yourself these questions:

For Greedy:

- Can I make the best decision at the current step?
- Once I make that decision, can I safely move forward without reconsidering it?
- Can I prove that this local choice leads to a globally optimal answer?

For DP:

- Are there multiple choices at each step?
- Do different choices lead to different future possibilities?
- Are the same subproblems being solved repeatedly?
- Do I need to compare alternatives to find the optimal answer?

One important interview tip:

Don't assume that every problem where you select the largest or smallest element is greedy. You must establish that the locally optimal choice is safe.

The key distinction is:

- Greedy: Make one choice and move forward.
- DP: Consider alternatives, solve subproblems, and combine their answers.

That's the fundamental difference.
