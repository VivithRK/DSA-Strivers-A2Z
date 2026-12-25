# Shortest Path in Binary Matrix

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/shortest-path-in-binary-matrix/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Moving in eight directions through 0 cells, find the number of cells on the shortest route from the top-left to the bottom-right, or -1.

## How to solve it

Every move costs one, so BFS suffices and Dijkstra is unnecessary. Mark cells as blocked when they are queued, so each is queued once.

## Complexity

Time O(cells), space O(cells).

## Similar problems

- Path With Minimum Effort (LeetCode 1631): weighted, so it needs Dijkstra
