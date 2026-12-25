# Count Complete Tree Nodes

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/count-complete-tree-nodes/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Count the nodes of a complete binary tree in less than linear time.

## How to solve it

Compare the heights down the far left and far right. If they agree the tree is perfect, with `2^h - 1` nodes. Otherwise recurse; at least one child of a complete tree is always perfect, so only one side continues deeply.

## Complexity

Time O(log^2 n), space O(log n).

## Similar problems

- Maximum Depth (LeetCode 104)
