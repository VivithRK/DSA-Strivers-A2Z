# Inorder Traversal (Iterative)

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/binary-tree-inorder-traversal/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Visit a binary tree in left, node, right order without recursion.

## How to solve it

The stack holds nodes whose left side is being explored. Go left as far as possible, pushing each node. Then pop one, visit it, and repeat the process on its right child. Moving the visit to push time gives preorder.

## Complexity

Time O(n), space O(h).

## Similar problems

- Preorder Traversal (LeetCode 144)
- Kth Smallest in a BST (LeetCode 230)
