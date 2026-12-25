# Maximal Square

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/maximal-square/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the area of the largest all-1 square in a binary grid.

## How to solve it

Let `dp` be the side of the largest square whose bottom-right corner is this cell. It is limited by the squares ending above, to the left and diagonally, so it is one more than the smallest of the three. Adding up all these values instead counts every square.

## Complexity

Time O(rows x cols), space O(cols).

## Similar problems

- Count Square Submatrices (LeetCode 1277)
- Maximal Rectangle (LeetCode 85)
