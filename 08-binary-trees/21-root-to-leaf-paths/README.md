# Root to Leaf Paths

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/binary-tree-paths/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

List every path from the root to a leaf as values.

## How to solve it

Carry the current path down the tree. Add the node, record a copy at a leaf, recurse, then remove the node on the way back.

## Complexity

Time O(n h) including the output, recursion depth O(h).

## Similar problems

- Path Sum II (LeetCode 113)
