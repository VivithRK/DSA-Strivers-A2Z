# Find the Start of a Cycle

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/linked-list-cycle-ii/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Return the node where a linked list's cycle begins, or null if there is no cycle.

## How to solve it

Move `slow` one step and `fast` two. If they meet, a cycle exists.

Let the cycle start `F` steps from the head, and let the meeting point be `a` steps into a cycle of length `C`. Fast covered twice slow's distance, so the difference, `F + a`, is a multiple of `C`. Hence walking `F` more steps from the meeting point lands on the cycle's start. Walk one pointer from the head and one from the meeting point; they meet there.

## Complexity

Time O(n), space O(1).

## Similar problems

- Linked List Cycle (LeetCode 141)
- Find the Duplicate Number (LeetCode 287)
