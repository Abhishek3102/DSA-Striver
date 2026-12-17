Got it\! You're talking about the DP problem-solving approach (thinking process), not the implementation steps.

Here is the general framework:

## DP: 5-step thinking process

1. Represent the problem in terms of an index (or indices).

- Try to express the problem using `f(index)`, even if the problem is not explicitly an array problem.
- For multiple changing parameters, use multiple indices: `f(i, j)`, `f(i, j, k)`.

2. Explore all possible choices at that index.

- Identify all possible things you can do at the current index.
- For example: Pick / Not Pick, Take / Not Take, Move Left / Move Right, Jump 1 / Jump 2, etc.
- Recursively explore every valid choice.

3. Combine the results according to the problem statement.

- (i) Count all possible ways: Sum up all choices.

$$
f(i) = \sum_{\text{choices}} f(\text{next state})
$$

- (ii) Find minimum: Take the minimum among all choices.

$$
f(i) = \min_{\text{choices}}(\text{cost} + f(\text{next state}))
$$

- (iii) Find maximum: Take the maximum among all choices.

$$
f(i) = \max_{\text{choices}}(\text{profit} + f(\text{next state}))
$$

- (iv) Check whether possible: Use Boolean OR among all choices.

$$
f(i) = \text{choice}_1 \ OR\ \text{choice}_2 \ OR\ \cdots
$$

4. Identify the base case(s).

- Find the smallest index/state where the answer is already known.
- Handle invalid or out-of-bound states.
- Return the appropriate value for each base case.

5. Memoize and convert to tabulation (if required).

- Store previously calculated states to avoid repeated calculations.
- Convert recursion into iterative DP if needed.
- Optimize space if possible.

## Quick revision cheat sheet

| Problem asks | What to do with choices | |---|---| | Count ways | Sum (`+`) | | Minimum | Minimum (`min`) | | Maximum | Maximum (`max`) | | Is it possible? | OR (`||`) | | Is every choice valid? | AND (`&&`) | | Find optimal score | Maximize/minimize score |

The golden DP formula:

$$
\boxed{
DP = \text{State} + \text{Choices} + \text{Combination} + \text{Base Cases}
}
$$

One important point: The index does not always mean an array index. It can represent a position, amount remaining, number of items processed, current step, or some combination of these.

This is the fundamental thinking pattern behind most recursion and DP problems.

---

After these 5 steps, follow this sequence to complete your DP solution:

## DP problem-solving roadmap

1. Define the state

- Express the problem in terms of index/parameters.

2. Explore all possible choices

- Try every valid possibility at the current state.

3. Apply the required operation

- Sum / Min / Max / OR / AND.

4. Identify base cases

- Handle terminating and invalid states.

5. Write the recursive solution

- Implement the recurrence using recursion.

6. Apply memoization

- Create a DP array.
- Initially fill it with `-1`.
- Before calculating a state, check whether it is already computed.
- Store the result before returning.

7. Convert to tabulation

- Remove recursion.
- Identify the order in which states need to be calculated.
- Start from base cases and build towards the final state.

8. Space optimization

- Check whether you really need the entire DP array.
- Keep only the previous states required for the current calculation.

## Final DP checklist

1Represent in terms of index/state

2Try all possible choices

3Sum / Min / Max / OR / AND

4Write base cases

5Write recursive code

6Memoization (Top-Down)

7Tabulation (Bottom-Up)

8Space Optimization

Remember this order:

$$
\boxed{\text{Recursion} \rightarrow \text{Memoization} \rightarrow \text{Tabulation} \rightarrow \text{Space Optimization}}
$$

My suggestion: First become very comfortable with steps 1–5. If you can derive the recursive solution independently, converting it into DP becomes much easier.

---
