# Longest Bitonic Subsequence

**Difficulty:** 🔴 Hard | [Practice](https://www.geeksforgeeks.org/problems/longest-bitonic-subsequence0824/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the longest subsequence that strictly rises and then strictly falls. Here either part may be empty.

## How to solve it

Choose the peak. The best rise ending at it is the usual LIS value, and the best fall starting at it is the LIS value computed from the right. Add the two and subtract one, as the peak is counted twice.

## Complexity

Time O(n^2), space O(n).

## Similar problems

- Longest Increasing Subsequence (LeetCode 300)
- Minimum Removals to Make Mountain Array (LeetCode 1671)
