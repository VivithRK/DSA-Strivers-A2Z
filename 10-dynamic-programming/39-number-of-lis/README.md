# Number of Longest Increasing Subsequences

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/number-of-longest-increasing-subsequence/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Count the strictly increasing subsequences of maximum length.

## How to solve it

For each position keep the longest length ending there and how many achieve it. A longer predecessor replaces the count, and an equally good one adds to it. Finally add the counts of positions with the overall maximum.

## Complexity

Time O(n^2), space O(n).

## Similar problems

- Longest Increasing Subsequence (LeetCode 300)
