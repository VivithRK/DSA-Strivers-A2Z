# Binary Subarrays With Sum

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/binary-subarrays-with-sum/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Count subarrays of a 0/1 array whose sum equals `goal`.

## How to solve it

Zeros mean several windows can share a sum, so count with `atMost(goal) - atMost(goal - 1)`. A negative limit must return 0, otherwise the shrinking loop would run past the end.

## Complexity

Time O(n), space O(1).

## Similar problems

- Count Number of Nice Subarrays (LeetCode 1248): treat odd as 1 and even as 0
- Subarray Sum Equals K (LeetCode 560)
