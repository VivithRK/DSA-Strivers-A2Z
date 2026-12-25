# Diameter of a Binary Tree

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/diameter-of-binary-tree/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the number of edges on the longest path between any two nodes.

## How to solve it

Every path has a highest node, where it uses the deepest route on each side. So at each node the best path through it has `leftHeight + rightHeight` edges, with height counted in nodes. Compute heights bottom-up and update the best along the way: the function returns the height but records the diameter.

## Complexity

Time O(n), space O(h) for recursion.

## Similar problems

- Binary Tree Maximum Path Sum (LeetCode 124)
- Balanced Binary Tree (LeetCode 110)
