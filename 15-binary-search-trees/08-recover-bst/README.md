# Recover Binary Search Tree

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/recover-binary-search-tree/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Two nodes of a BST had their values swapped. Restore them.

## How to solve it

Inorder should be ascending, and the swap creates one or two places where a value is less than its predecessor. The first wrong node is the **larger** one at the first drop; the second is the **smaller** one at the last drop. Swap their values.

## Complexity

Time O(n), space O(h).

## Similar problems

- Validate BST (LeetCode 98)
