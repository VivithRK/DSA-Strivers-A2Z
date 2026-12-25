# Merge Two Sorted Lists

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/merge-two-sorted-lists/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Join two sorted linked lists into one sorted list by relinking their nodes.

## How to solve it

Build the result behind a dummy node. Repeatedly attach the smaller front node and advance that list. When one list ends, attach all that remains of the other.

## Complexity

Time O(n + m), space O(1).

## Similar problems

- Merge K Sorted Lists (LeetCode 23)
- Sort List (LeetCode 148)
