# Postorder Traversal (Iterative)

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/binary-tree-postorder-traversal/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Visit a binary tree in left, right, node order without recursion.

## How to solve it

Postorder reversed is node, right, left, which is preorder with the children exchanged. Produce that order with a stack and reverse the result.

## Complexity

Time O(n), space O(n).

## Similar problems

- Preorder Traversal (LeetCode 144)
