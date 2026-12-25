# Longest Subarray with Sum K

**Difficulty:** 🟡 Medium | [Practice](https://www.geeksforgeeks.org/problems/longest-sub-array-with-sum-k0809/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the length of the longest subarray with sum `k`. Values may be negative.

## How to solve it

A subarray ending here has sum `k` if an earlier prefix equalled `prefix - k`. Store only the **first** index of every prefix sum, since the earliest start gives the longest subarray.

## Complexity

Time O(n) on average, space O(n).

## Similar problems

- Subarray Sum Equals K (LeetCode 560)
- Contiguous Array (LeetCode 525)
