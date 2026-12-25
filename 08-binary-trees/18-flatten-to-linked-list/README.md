# Flatten Binary Tree to Linked List

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/flatten-binary-tree-to-linked-list/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Rearrange a tree in place into a right-only chain in preorder.

## How to solve it

In preorder, a node's right subtree comes straight after the last node of its left subtree, which is that subtree's rightmost node. So hang the right subtree there, move the left subtree to the right, and step along the chain.

## Complexity

Time O(n), space O(1).

## Similar problems

- Morris Traversal: uses the same rightmost-node link
