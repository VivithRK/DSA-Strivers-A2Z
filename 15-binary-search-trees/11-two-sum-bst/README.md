# Two Sum in a BST

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/two-sum-iv-input-is-a-bst/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Decide whether two different nodes of a BST add up to `k`.

## How to solve it

Inorder traversal gives a sorted list, to which the usual two-pointer search applies. Two iterators moving in opposite directions reduce the memory to O(h).

## Complexity

Time O(n), space O(n).

## Similar problems

- Two Sum (LeetCode 1)
- BST Iterator (LeetCode 173)
