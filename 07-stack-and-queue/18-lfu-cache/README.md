# LFU Cache

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/lfu-cache/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Design a fixed-size cache that evicts the least frequently used key, breaking ties by least recent use, in constant time.

## How to solve it

Keep one recency-ordered list per use count. Accessing a key moves it to the list for the next count. Track the smallest count: it goes up only when its list empties because of a move, and returns to 1 whenever a key is added.

## Complexity

O(1) average per operation, space O(capacity).

## Similar problems

- LRU Cache (LeetCode 146)
