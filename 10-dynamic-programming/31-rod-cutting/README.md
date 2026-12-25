# Rod Cutting (Unbounded Knapsack)

**Difficulty:** 🟡 Medium | [Practice](https://www.geeksforgeeks.org/problems/rod-cutting0840/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

A piece of length `i + 1` sells for `price[i]`. Cut a rod of length `n` for the greatest income.

## How to solve it

Lengths are weights and prices are values in a knapsack whose items may be reused. Let `dp[len]` be the best income, and try every length for the final piece.

## Complexity

Time O(n^2), space O(n).

## Similar problems

- Coin Change (LeetCode 322)
- 0/1 Knapsack
