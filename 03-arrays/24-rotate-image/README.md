# Rotate Image

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/rotate-image/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Turn a square matrix 90 degrees clockwise in place.

## How to solve it

A clockwise turn sends `(r, c)` to `(c, n - 1 - r)`. Transposing swaps the coordinates, and reversing each row then flips the column index. For an anticlockwise turn, reverse each column instead.

## Complexity

Time O(n^2), space O(1).

## Similar problems

- Spiral Matrix (LeetCode 54)
