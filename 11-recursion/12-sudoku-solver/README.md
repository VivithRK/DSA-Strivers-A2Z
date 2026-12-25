# Sudoku Solver

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/sudoku-solver/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Fill in a 9x9 Sudoku grid, where `.` marks an empty cell, so every row, column and 3x3 box holds 1-9 once.

## How to solve it

Keep a bitmask of used digits for each row, column and box. Always branch on the empty cell with the **fewest** candidates: a cell with none exposes a dead end at once and a cell with one is forced. Undo the masks on failure.

## Complexity

Exponential in the worst case, but heavily pruned in practice. Recursion depth is at most 81.

## Similar problems

- Valid Sudoku (LeetCode 36)
- N-Queens (LeetCode 51)
