# Search a 2D Matrix

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/search-a-2d-matrix/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Rows are sorted and each begins above the end of the previous one. Decide whether a target is present.

## How to solve it

Read row by row, the matrix is one sorted array. Binary search over `0..rows * cols - 1` and convert an index with `row = i / cols`, `col = i % cols`.

## Complexity

Time O(log(rows x cols)), space O(1).

## Similar problems

- Search a 2D Matrix II (LeetCode 240)
