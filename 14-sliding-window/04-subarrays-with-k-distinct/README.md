# Subarrays with K Different Integers

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/subarrays-with-k-different-integers/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Count subarrays containing exactly `k` distinct values.

## How to solve it

"Exactly k" is awkward because a window can be valid at several left edges. Use `exactly(k) = atMost(k) - atMost(k - 1)`. For `atMost`, once the window ending at `r` is valid, every start from `l` to `r` is valid too, adding `r - l + 1`.

## Complexity

Time O(n), space O(k).

## Similar problems

- Binary Subarrays With Sum (LeetCode 930)
- Count Number of Nice Subarrays (LeetCode 1248)
