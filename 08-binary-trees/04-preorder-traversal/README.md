# Preorder Traversal (Iterative)

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/binary-tree-preorder-traversal/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Visit a binary tree in node, left, right order without recursion.

## How to solve it

Pop a node, visit it, then push its children, **right first** so that the left is popped next.

## Complexity

Time O(n), space O(h).

## Similar problems

- Postorder Traversal (LeetCode 145)
- Flatten Binary Tree to Linked List (LeetCode 114)
