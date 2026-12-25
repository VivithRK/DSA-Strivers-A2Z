# Reverse a Doubly Linked List

**Difficulty:** 🟢 Easy | [Practice](https://www.geeksforgeeks.org/problems/reverse-a-doubly-linked-list/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Reverse a doubly linked list in place and return the new head.

## How to solve it

Exchange `prev` and `next` in every node. The next node to handle is then found through `prev`, and the last node handled becomes the head.

## Complexity

Time O(n), space O(1).

## Similar problems

- Reverse a Linked List (LeetCode 206)
