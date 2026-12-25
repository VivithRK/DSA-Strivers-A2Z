# Palindrome Linked List

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/palindrome-linked-list/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Decide whether a linked list reads the same in both directions, using constant extra space.

## How to solve it

Find the middle, reverse the second half, and compare the halves node by node. The reversed half is never the longer one to run past, so stop when it ends. In production code you would reverse it back afterwards.

## Complexity

Time O(n), space O(1). This version modifies the list.

## Similar problems

- Reverse Linked List (LeetCode 206)
- Reorder List (LeetCode 143)
