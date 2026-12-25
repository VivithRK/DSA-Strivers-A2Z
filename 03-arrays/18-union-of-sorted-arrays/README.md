# Union of Two Sorted Arrays

**Difficulty:** 🟡 Medium | [Practice](https://www.geeksforgeeks.org/problems/union-of-two-sorted-arrays-1587115621/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Return the distinct values found in either of two sorted arrays, in order.

## How to solve it

Merge as in merge sort, always taking the smaller front value, but add it only if it differs from the last value added.

## Complexity

Time O(n + m), space O(1) besides the output.

## Similar problems

- Intersection of Two Arrays (LeetCode 349)
- Merge Sorted Array (LeetCode 88)
