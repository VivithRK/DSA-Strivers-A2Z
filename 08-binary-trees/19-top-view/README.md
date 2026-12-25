# Top View of a Binary Tree

**Difficulty:** 🟡 Medium | [Practice](https://www.geeksforgeeks.org/problems/top-view-of-binary-tree/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

List the nodes visible from above, one per column, left to right.

## How to solve it

Run BFS while tracking columns. BFS visits higher nodes first, so the first node met in a column is the visible one. For the bottom view, let later nodes overwrite earlier ones.

## Complexity

Time O(n log n) with an ordered map, space O(n).

## Similar problems

- Bottom View
- Vertical Order Traversal (LeetCode 987)
