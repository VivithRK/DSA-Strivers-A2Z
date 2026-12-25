# Lowest Common Ancestor of a BST

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-search-tree/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the deepest node of a BST having both given values in its subtree.

## How to solve it

While both values lie on the same side, move to that side. The first node where they split, or that equals one of them, is the answer.

## Complexity

Time O(h), space O(1).

## Similar problems

- Lowest Common Ancestor of a Binary Tree (LeetCode 236)
