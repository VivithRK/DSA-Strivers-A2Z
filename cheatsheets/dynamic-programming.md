# Dynamic Programming Cheatsheet

## Five steps

1. **State:** what does `dp[...]` mean, in one sentence?
2. **Transition:** what was the last choice?
3. **Base case:** the smallest input.
4. **Order:** compute dependencies first.
5. **Space:** keep only the rows still needed.

## Common families

| Family | State | Transition |
|---|---|---|
| Take or skip | `dp[i]` | `max(dp[i-1], dp[i-2] + a[i])` |
| Grid paths | `dp[r][c]` | from above and from the left |
| 0/1 knapsack | `dp[w]` | `max(dp[w], dp[w-wt] + val)` |
| Two strings | `dp[i][j]` | match, or drop one character |
| LIS | `dp[i]` | `1 + max(dp[j])` for `a[j] < a[i]` |
| Partition (MCM) | `dp[i][j]` | try each split `k` |
| Stocks | `dp[day][holding]` | trade or do nothing |

## Knapsack loop order (1D)

- Each item once: capacity from **high to low**.
- Unlimited items: capacity from **low to high**.
- Counting combinations: items in the outer loop. Counting ordered sequences: amount in the outer loop.

## Common mistakes

- Using greedy where it fails, as in Coin Change with coins 1, 3, 4.
- Using `INT_MAX` for infinity and then adding 1 to it.
- In Python, `[[0] * m] * n` repeats the **same** row; use a comprehension.

<!-- progress -->
## Practice by difficulty

### 🟡 Medium (3)

- [House Robber](../10-dynamic-programming/01-house-robber/README.md)
- [Coin Change](../10-dynamic-programming/02-coin-change/README.md)
- [Longest Common Subsequence](../10-dynamic-programming/03-longest-common-subsequence/README.md)
<!-- /progress -->
