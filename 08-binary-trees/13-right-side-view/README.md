# Binary Tree Right Side View

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/binary-tree-right-side-view/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Return the values visible from the right, one per level from the top.

## How to solve it

Explore depth-first, right child before left. The first node reached at each depth is then the rightmost one, and it is recognised because the output has exactly `depth` entries so far.

## Complexity

Time O(n), space O(h).

## Similar problems

- Top View and Bottom View
- Level Order Traversal (LeetCode 102)
