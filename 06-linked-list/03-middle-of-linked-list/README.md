# Middle of the Linked List

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/middle-of-the-linked-list/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Return the middle node, or the second of the two middle nodes if the length is even.

## How to solve it

Move `fast` two steps for every step of `slow`. When `fast` reaches the end, `slow` has covered half the distance.

## Complexity

Time O(n), space O(1).

## Similar problems

- Delete the Middle Node (LeetCode 2095)
- Sort List (LeetCode 148)
