# Rat in a Maze

**Difficulty:** 🟡 Medium | [Practice](https://www.geeksforgeeks.org/problems/rat-in-a-maze-problem/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

List all routes from the top-left to the bottom-right of a square grid through cells marked 1, as strings of D, L, R, U in alphabetical order.

## How to solve it

Mark each cell while it is on the current route and unmark it on return, so routes never cross themselves but different routes may share cells. Trying directions alphabetically yields sorted output.

## Complexity

Exponential in the number of cells, recursion depth O(cells).

## Similar problems

- Word Search (LeetCode 79)
- Unique Paths III (LeetCode 980)
