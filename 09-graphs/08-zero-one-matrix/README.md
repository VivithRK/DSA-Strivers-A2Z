# 01 Matrix (Distance to Nearest Zero)

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/01-matrix/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

For every cell of a binary grid, find the distance to the nearest 0 in side steps.

## How to solve it

Searching from each 1 repeats work. Reverse it: start one BFS from all the zeros together. The first time a cell is reached is along a shortest route from its closest zero.

## Complexity

Time O(cells), space O(cells).

## Similar problems

- Rotting Oranges (LeetCode 994)
- As Far from Land as Possible (LeetCode 1162)
