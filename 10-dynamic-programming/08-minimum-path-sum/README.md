# Minimum Path Sum

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/minimum-path-sum/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the smallest total of cell values on a route from the top-left to the bottom-right, moving right or down.

## How to solve it

The cheapest route into a cell is its own value plus the cheaper of the routes from above and from the left. Treat positions outside the grid as infinitely expensive, apart from the entry point.

## Complexity

Time O(mn), space O(n).

## Similar problems

- Triangle (LeetCode 120)
- Minimum Falling Path Sum (LeetCode 931)
