# Reverse Nodes in k-Group

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/reverse-nodes-in-k-group/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Reverse each consecutive block of `k` nodes, leaving a shorter final block as it is.

## How to solve it

First walk ahead to confirm that `k` nodes exist. Then reverse that block, starting `prev` at the node after it so the block's new tail is already connected onward. Join the previous part to the new front, and continue from the new tail, which was the old front.

## Complexity

Time O(n), space O(1).

## Similar problems

- Swap Nodes in Pairs (LeetCode 24)
- Reverse Linked List II (LeetCode 92)
