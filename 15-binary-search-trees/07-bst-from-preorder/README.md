# Construct BST from Preorder

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/construct-binary-search-tree-from-preorder-traversal/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Build the BST that has a given preorder sequence.

## How to solve it

Consume values in order, passing down an upper limit. If the next value exceeds the limit it belongs higher up, so this spot is empty. Otherwise create the node, build the left side limited by its value, then the right side with the inherited limit. No sorting is needed.

## Complexity

Time O(n), space O(h).

## Similar problems

- Construct Tree from Preorder and Inorder (LeetCode 105)
