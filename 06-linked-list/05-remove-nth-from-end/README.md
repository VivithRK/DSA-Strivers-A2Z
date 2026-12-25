# Remove Nth Node From End

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/remove-nth-node-from-end-of-list/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Delete the nth node counting from the end, in one pass.

## How to solve it

Hold two pointers `n` nodes apart. When the front one reaches the last node, the back one is just before the node to delete. Starting both at a dummy node placed before the head means deleting the head needs no special case.

## Complexity

Time O(n), space O(1).

## Similar problems

- Middle of the Linked List (LeetCode 876)
