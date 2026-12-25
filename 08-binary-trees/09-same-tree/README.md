# Same Tree

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/same-tree/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Decide whether two binary trees have identical shape and values.

## How to solve it

Two empty trees match. If only one is empty they differ. Otherwise the values must match, and so must both pairs of subtrees.

## Complexity

Time O(n), space O(h).

## Similar problems

- Symmetric Tree (LeetCode 101)
- Subtree of Another Tree (LeetCode 572)
