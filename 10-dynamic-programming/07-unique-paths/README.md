# Unique Paths

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/unique-paths/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Count routes from the top-left to the bottom-right of an m x n grid, moving only right or down.

## How to solve it

A cell is entered from above or from the left, so its count is the sum of those two. One row is enough: before the update `row[c]` holds the value from above, and `row[c-1]` is already the value from the left.

## Complexity

Time O(mn), space O(n).

## Similar problems

- Unique Paths II (LeetCode 63): cells with obstacles count 0
- Minimum Path Sum (LeetCode 64)
