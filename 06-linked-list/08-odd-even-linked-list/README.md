# Odd Even Linked List

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/odd-even-linked-list/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Group nodes at odd positions first, then those at even positions, preserving order within each group.

## How to solve it

Thread two chains through the same nodes. Each odd node links past its even neighbour to the next odd node, and each even node does likewise. Remember the head of the even chain and attach it after the last odd node.

## Complexity

Time O(n), space O(1).

## Similar problems

- Partition List (LeetCode 86)
- Sort a linked list of 0s, 1s and 2s
