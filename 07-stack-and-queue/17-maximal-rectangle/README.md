# Maximal Rectangle

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/maximal-rectangle/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the area of the largest rectangle of 1s in a binary grid.

## How to solve it

For each row, let the height of a column be the number of consecutive 1s ending there. Any rectangle with its base on this row is a rectangle in that histogram, so solve Largest Rectangle in Histogram once per row.

## Complexity

Time O(rows x cols), space O(cols).

## Similar problems

- Largest Rectangle in Histogram (LeetCode 84)
- Maximal Square (LeetCode 221)
