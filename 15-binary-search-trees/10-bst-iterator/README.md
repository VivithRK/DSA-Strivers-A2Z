# BST Iterator

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/binary-search-tree-iterator/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Return a BST's values in ascending order one at a time, using O(h) memory.

## How to solve it

This is iterative inorder traversal paused between steps. The stack holds nodes whose left side is finished or on the stack. After returning a node, push its right child and that child's whole left edge.

## Complexity

Amortized O(1) per step, space O(h).

## Similar problems

- Two Sum IV (LeetCode 653): one ascending and one descending iterator
