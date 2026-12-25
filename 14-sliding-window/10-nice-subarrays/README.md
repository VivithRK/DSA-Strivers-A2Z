# Count Number of Nice Subarrays

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/count-number-of-nice-subarrays/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Count subarrays with exactly `k` odd numbers.

## How to solve it

Only parity matters. Let the prefix be the number of odd values so far, and count earlier prefixes equal to the current one minus `k`. Prefixes never exceed `n`, so an array can replace the map.

## Complexity

Time O(n), space O(n).

## Similar problems

- Binary Subarrays With Sum (LeetCode 930)
