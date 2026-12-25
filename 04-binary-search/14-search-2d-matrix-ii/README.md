# Search a 2D Matrix II

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/search-a-2d-matrix-ii/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Rows and columns are each sorted, but rows may overlap in range. Decide whether a target is present.

## How to solve it

Start at the top-right corner. Everything to its left is smaller and everything below is larger, so each comparison removes a whole column or a whole row.

## Complexity

Time O(rows + cols), space O(1).

## Similar problems

- Search a 2D Matrix (LeetCode 74)
- Kth Smallest in a Sorted Matrix (LeetCode 378)
