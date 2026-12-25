# Number of Enclaves

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/number-of-enclaves/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Count land cells from which you cannot walk off the edge of the grid.

## How to solve it

Remove all land connected to the border with flood fill. Whatever land remains is enclosed.

## Complexity

Time O(cells), space O(cells).

## Similar problems

- Surrounded Regions (LeetCode 130)
