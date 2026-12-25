# Sliding Window Maximum

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/sliding-window-maximum/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Return the maximum of every window of `k` consecutive values.

## How to solve it

Keep a deque of indices with decreasing values. A new value makes every smaller value before it useless, since it is larger and stays longer, so remove those from the back. Remove the front once it leaves the window. The front is always the maximum.

## Complexity

Time O(n), space O(k).

## Similar problems

- Shortest Subarray with Sum at Least K (LeetCode 862)
