# Level Order Traversal

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/binary-tree-level-order-traversal/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Return the node values of a binary tree grouped by depth, left to right.

## How to solve it

Breadth-first search with a queue visits nodes by depth. At the start of each round the queue holds exactly one level, so record its size, process that many nodes, and queue their children for the next round.

## Complexity

Time O(n), space O(w) for the widest level.

## Similar problems

- Zigzag Level Order (LeetCode 103)
- Right Side View (LeetCode 199)
