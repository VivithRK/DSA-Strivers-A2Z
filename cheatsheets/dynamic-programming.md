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

### 🟢 Easy (2)

- [Climbing Stairs](../10-dynamic-programming/04-climbing-stairs/README.md)
- [Frog Jump](../10-dynamic-programming/05-frog-jump/README.md)

### 🟡 Medium (17)

- [House Robber](../10-dynamic-programming/01-house-robber/README.md)
- [Coin Change](../10-dynamic-programming/02-coin-change/README.md)
- [Longest Common Subsequence](../10-dynamic-programming/03-longest-common-subsequence/README.md)
- [House Robber II](../10-dynamic-programming/06-house-robber-ii/README.md)
- [Unique Paths](../10-dynamic-programming/07-unique-paths/README.md)
- [Minimum Path Sum](../10-dynamic-programming/08-minimum-path-sum/README.md)
- [Triangle](../10-dynamic-programming/09-triangle/README.md)
- [Partition Equal Subset Sum](../10-dynamic-programming/10-partition-equal-subset-sum/README.md)
- [Target Sum](../10-dynamic-programming/11-target-sum/README.md)
- [0/1 Knapsack](../10-dynamic-programming/12-zero-one-knapsack/README.md)
- [Coin Change II](../10-dynamic-programming/13-coin-change-ii/README.md)
- [Longest Palindromic Subsequence](../10-dynamic-programming/14-longest-palindromic-subsequence/README.md)
- [Edit Distance](../10-dynamic-programming/15-edit-distance/README.md)
- [Best Time to Buy and Sell Stock II](../10-dynamic-programming/18-stock-ii/README.md)
- [Best Time to Buy and Sell Stock with Cooldown](../10-dynamic-programming/20-stock-cooldown/README.md)
- [Longest Increasing Subsequence](../10-dynamic-programming/21-longest-increasing-subsequence/README.md)
- [Maximal Square](../10-dynamic-programming/25-maximal-square/README.md)

### 🔴 Hard (6)

- [Distinct Subsequences](../10-dynamic-programming/16-distinct-subsequences/README.md)
- [Wildcard Matching](../10-dynamic-programming/17-wildcard-matching/README.md)
- [Best Time to Buy and Sell Stock IV](../10-dynamic-programming/19-stock-iv/README.md)
- [Matrix Chain Multiplication](../10-dynamic-programming/22-matrix-chain-multiplication/README.md)
- [Burst Balloons](../10-dynamic-programming/23-burst-balloons/README.md)
- [Palindrome Partitioning II](../10-dynamic-programming/24-palindrome-partitioning-ii/README.md)
<!-- /progress -->
