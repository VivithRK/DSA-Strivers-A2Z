# Construct Tree from Preorder and Inorder

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/construct-binary-tree-from-preorder-and-inorder-traversal/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Rebuild a binary tree with distinct values from its preorder and inorder sequences.

## How to solve it

The next preorder value is always the current root. Its position in the inorder sequence separates the left subtree's values from the right's. A map gives that position at once. Build the left subtree first, because its values come next in preorder.

## Complexity

Time O(n), space O(n).

## Similar problems

- From Inorder and Postorder (LeetCode 106): read postorder backwards, right subtree first
