# Sort List

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/sort-list/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Sort a linked list in O(n log n) time.

## How to solve it

Merge sort suits lists because merging needs no random access. Find the middle with slow and fast pointers, cut there, sort both halves and merge. Start `fast` one node ahead so that a two-node list splits evenly.

## Complexity

Time O(n log n), space O(log n) for recursion.

## Similar problems

- Merge Two Sorted Lists (LeetCode 21)
