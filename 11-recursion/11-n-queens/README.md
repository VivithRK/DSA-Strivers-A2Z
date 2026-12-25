# N-Queens

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/n-queens/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Place `n` queens on an n x n board so that none attack each other, and return all placements as the queen's column in each row.

## How to solve it

Place one queen per row, so rows never clash. Columns, `/` diagonals (`r + c` constant) and `\` diagonals (`r - c` constant) are each tracked in a lookup table, making the safety check constant time. Undo the marks when backtracking.

## Complexity

Time roughly O(n!), space O(n) besides the output.

## Similar problems

- Sudoku Solver (LeetCode 37)
- N-Queens II (LeetCode 52)
