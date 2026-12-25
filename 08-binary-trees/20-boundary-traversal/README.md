# Boundary Traversal

**Difficulty:** 🟡 Medium | [Practice](https://www.geeksforgeeks.org/problems/boundary-traversal-of-binary-tree/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

List a tree's outline anticlockwise: root, left edge, leaves left to right, then the right edge upwards.

## How to solve it

Collect three parts separately: non-leaf nodes down the left edge, all leaves by DFS, and non-leaf nodes down the right edge, reversed. Keeping leaves out of the edges prevents duplicates.

## Complexity

Time O(n), space O(h) besides the output.

## Similar problems

- Top View and Bottom View
