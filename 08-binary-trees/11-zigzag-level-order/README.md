# Zigzag Level Order Traversal

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/binary-tree-zigzag-level-order-traversal/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Return the values level by level, alternating left-to-right and right-to-left.

## How to solve it

Run an ordinary level-order traversal and reverse every second level before storing it. The order in which children are queued never changes.

## Complexity

Time O(n), space O(w) for the widest level.

## Similar problems

- Level Order Traversal (LeetCode 102)
