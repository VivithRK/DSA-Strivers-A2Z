# Reverse a Linked List

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/reverse-linked-list/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Reverse a singly linked list and return the new head.

## How to solve it

Walk the list with `prev` and `cur`. At each node, save the next node, point the current one back at `prev`, then advance both. Saving `next` first matters, because rewiring destroys the only link forward. When `cur` runs out, `prev` is the new head.

## Complexity

Time O(n), space O(1).

## Similar problems

- Reverse Nodes in k-Group (LeetCode 25)
- Palindrome Linked List (LeetCode 234)
