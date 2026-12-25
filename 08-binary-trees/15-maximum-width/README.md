# Maximum Width of a Binary Tree

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/maximum-width-of-binary-tree/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the greatest width of any level, counting the gaps between its first and last nodes.

## How to solve it

Number positions as in a heap: the children of `i` are `2i` and `2i + 1`. A level's width is last - first + 1. Subtract the level's first position before computing children, or the numbers double each level and overflow.

## Complexity

Time O(n), space O(w).

## Similar problems

- Level Order Traversal (LeetCode 102)
