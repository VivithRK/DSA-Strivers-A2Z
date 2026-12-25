# Binary Tree Maximum Path Sum

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/binary-tree-maximum-path-sum/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the largest sum of values along any connected path. It need not pass through the root.

## How to solve it

At its highest node a path may use both sides, but a parent can extend only one side. So record `value + left + right` as a candidate, and return `value + max(left, right)`. A side with a negative sum is dropped by treating it as 0.

## Complexity

Time O(n), space O(h).

## Similar problems

- Diameter of a Binary Tree (LeetCode 543)
- Maximum Subarray (LeetCode 53): the same idea on a line
