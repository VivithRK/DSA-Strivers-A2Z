# Minimum Subset Sum Difference

**Difficulty:** 🔴 Hard | [Practice](https://www.geeksforgeeks.org/problems/minimum-sum-partition3317/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Divide non-negative integers into two groups with sums as close as possible, and return the difference.

## How to solve it

Find every sum a subset can make. If one group sums to `s`, the difference is `total - 2s`, so take the largest achievable `s` not above half the total.

## Complexity

Time O(n x S), space O(S) for total S.

## Similar problems

- Partition Equal Subset Sum (LeetCode 416)
- Last Stone Weight II (LeetCode 1049)
