# Serialize and Deserialize a Binary Tree

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/serialize-and-deserialize-binary-tree/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Convert a binary tree to a string and back again.

## How to solve it

Preorder alone is ambiguous, but recording a marker for each empty child makes the shape unique. Reading back follows the same recursion: take a token, stop on a marker, otherwise build the node and then its left and right subtrees.

## Complexity

Time O(n), space O(n).

## Similar problems

- Construct Tree from Preorder and Inorder (LeetCode 105)
