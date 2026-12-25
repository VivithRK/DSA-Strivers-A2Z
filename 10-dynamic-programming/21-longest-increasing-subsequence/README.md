# Longest Increasing Subsequence

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/longest-increasing-subsequence/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the length of the longest strictly increasing subsequence.

## How to solve it

Let `tails[i]` be the smallest possible last value of an increasing subsequence of length `i + 1`. This list is always sorted. Each value replaces the first tail not smaller than it, found by binary search, or extends the list. The list's length is the answer, although its contents need not be a real subsequence.

## Complexity

Time O(n log n), space O(n).

## Similar problems

- Russian Doll Envelopes (LeetCode 354)
- Number of LIS (LeetCode 673)
- Largest Divisible Subset (LeetCode 368)
