# Validate Binary Search Tree

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/validate-binary-search-tree/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Decide whether a tree is a valid BST with strictly ordered values.

## How to solve it

Comparing a node only with its children is not enough, because every ancestor restricts it. Pass down the open range of permitted values: going left lowers the upper limit, going right raises the lower one.

## Complexity

Time O(n), space O(h).

## Similar problems

- Recover BST (LeetCode 99)
- Largest BST Subtree (LeetCode 333)
