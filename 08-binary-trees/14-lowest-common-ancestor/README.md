# Lowest Common Ancestor

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-tree/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the deepest node having both given nodes in its subtree. A node counts as its own descendant. Both exist in the tree.

## How to solve it

Search both subtrees and return a target when found. If both sides report something, the targets are on different sides and this node is the answer. If only one does, pass that result up.

## Complexity

Time O(n), space O(h).

## Similar problems

- LCA of a BST (LeetCode 235)
