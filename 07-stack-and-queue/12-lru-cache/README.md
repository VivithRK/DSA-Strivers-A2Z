# LRU Cache

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/lru-cache/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Design a fixed-size cache that evicts the least recently used key, with constant-time `get` and `put`.

## How to solve it

Combine two structures: a doubly linked list ordered by recent use, and a map from key to its list node. Any access moves the node to the front, and eviction removes the back. Neither structure alone gives both fast lookup and fast reordering. Python's `OrderedDict` packages the same pair.

## Complexity

O(1) average per operation, space O(capacity).

## Similar problems

- LFU Cache (LeetCode 460)
