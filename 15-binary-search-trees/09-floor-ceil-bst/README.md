# Floor and Ceil in a BST

**Difficulty:** 🟡 Medium | [Practice](https://www.geeksforgeeks.org/problems/implementing-ceil-in-bst/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the largest value not above `x` and the smallest value not below `x`, using -1 when absent. Values are non-negative.

## How to solve it

Search for `x`. Each node passed is a limit: moving right means the node is smaller and is the best floor so far, while moving left makes it the best ceiling. Later nodes are always closer.

## Complexity

Time O(h), space O(1).

## Similar problems

- Inorder Successor in a BST
