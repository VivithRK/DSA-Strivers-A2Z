# Kth Smallest Element in a BST

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/kth-smallest-element-in-a-bst/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Return the kth smallest value of a BST, counting from 1.

## How to solve it

Inorder traversal of a BST visits values in ascending order. Run it iteratively and stop at the kth visit.

## Complexity

Time O(h + k), space O(h).

## Similar problems

- Binary Tree Inorder Traversal (LeetCode 94)
