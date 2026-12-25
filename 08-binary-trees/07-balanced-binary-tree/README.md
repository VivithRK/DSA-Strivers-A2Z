# Balanced Binary Tree

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/balanced-binary-tree/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Decide whether, at every node, the heights of the two subtrees differ by at most one.

## How to solve it

Recomputing heights at each node repeats work. Instead return the height bottom-up and use -1 to mean "already unbalanced", which passes straight up to the root.

## Complexity

Time O(n), space O(h).

## Similar problems

- Diameter of a Binary Tree (LeetCode 543)
