# Set Matrix Zeroes

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/set-matrix-zeroes/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

For every 0 in a matrix, clear its whole row and column, in place.

## How to solve it

Use the first row and column to record which columns and rows need clearing. Those two overlap, so remember separately whether the first column itself needs clearing. Fill in from the bottom-right so the markers are read before being overwritten.

## Complexity

Time O(rows x cols), space O(1).

## Similar problems

- Game of Life (LeetCode 289)
