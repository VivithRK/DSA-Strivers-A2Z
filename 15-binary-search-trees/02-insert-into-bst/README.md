# Insert into a BST

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/insert-into-a-binary-search-tree/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Insert a value not already present and return the root.

## How to solve it

Search for the value. The search ends at an empty spot, which is the one place it can go as a leaf without disturbing the order.

## Complexity

Time O(h), space O(h) for recursion.

## Similar problems

- Delete Node in a BST (LeetCode 450)
