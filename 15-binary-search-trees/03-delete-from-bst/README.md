# Delete Node in a BST

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/delete-node-in-a-bst/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Remove a value from a BST if present and return the root.

## How to solve it

Find the node. With at most one child, replace it by that child. With two, copy in the smallest value of the right subtree, the next value in order, then delete that value from the right subtree, where it has no left child.

## Complexity

Time O(h), space O(h) for recursion.

## Similar problems

- Insert into a BST (LeetCode 701)
