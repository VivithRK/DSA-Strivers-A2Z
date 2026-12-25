# 0/1 Knapsack

**Difficulty:** 🟡 Medium | [Practice](https://www.geeksforgeeks.org/problems/0-1-knapsack-problem0945/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Choose items, each at most once, to maximise value within a weight capacity.

## How to solve it

Let `dp[w]` be the best value within weight `w`. An item is skipped, leaving `dp[w]`, or taken, giving `dp[w - weight] + value`. Going from high capacity to low guarantees that `dp[w - weight]` does not already include this item.

## Complexity

Time O(n x W), space O(W).

## Similar problems

- Unbounded Knapsack: capacity from low to high
- Partition Equal Subset Sum (LeetCode 416)
