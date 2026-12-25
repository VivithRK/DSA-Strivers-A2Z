# Intersection of Two Linked Lists

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/intersection-of-two-linked-lists/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Return the first node shared by two linked lists, or null.

## How to solve it

Walk one pointer along each list, and when one reaches the end, continue from the head of the **other** list. Both then travel the same total distance, so they line up at the shared node. Without one, both become null at the same moment.

## Complexity

Time O(n + m), space O(1).

## Similar problems

- Linked List Cycle II (LeetCode 142)
