# Largest BST in a Binary Tree

**Difficulty:** 🔴 Hard | [Practice](https://www.geeksforgeeks.org/problems/largest-bst/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the number of nodes in the largest subtree that is a valid BST.

## How to solve it

Work bottom-up, returning each subtree's size, minimum and maximum. A node forms a BST if both sides do and `left max < value < right min`. An invalid subtree returns limits no parent can satisfy, so every ancestor fails too.

## Complexity

Time O(n), space O(h).

## Similar problems

- Validate BST (LeetCode 98)
- Maximum Sum BST (LeetCode 1373)
