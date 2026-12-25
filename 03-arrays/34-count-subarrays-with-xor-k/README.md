# Count Subarrays with XOR K

**Difficulty:** 🟡 Medium | [Practice](https://www.geeksforgeeks.org/problems/count-subarray-with-given-xor/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Count contiguous subarrays whose XOR is exactly `k`.

## How to solve it

The XOR of a subarray is the XOR of two prefixes, since the shared part cancels. For the current prefix `p`, the earlier prefix needed is `p ^ k`. Count prefixes in a map, exactly as for subarray sums.

## Complexity

Time O(n) on average, space O(n).

## Similar problems

- Subarray Sum Equals K (LeetCode 560)
