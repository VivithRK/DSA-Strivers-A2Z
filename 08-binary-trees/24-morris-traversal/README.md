# Morris Inorder Traversal

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/binary-tree-inorder-traversal/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Traverse a binary tree in inorder using neither recursion nor a stack.

## How to solve it

Before going left, find the inorder predecessor, the rightmost node of the left subtree, and link its empty right pointer back to the current node. That link is the way back up. Meeting it a second time means the left side is finished: remove it, visit, and go right.

## Complexity

Time O(n), space O(1). The tree is restored afterwards.

## Similar problems

- Flatten Binary Tree to Linked List (LeetCode 114)
- Recover BST (LeetCode 99)
