# Number of Islands

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/number-of-islands/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Count groups of `1` cells connected horizontally or vertically in a grid of `0` and `1`.

## How to solve it

Treat each land cell as a graph node joined to its land neighbours; the answer is the number of connected components. Scan the grid, and on each unvisited land cell add one and flood fill its whole component, marking cells as water so they are never counted again. An explicit stack avoids deep recursion.

## Complexity

Time O(rows x cols), space O(rows x cols).

## Similar problems

- Flood Fill (LeetCode 733)
- Number of Provinces (LeetCode 547)
- Surrounded Regions (LeetCode 130)
