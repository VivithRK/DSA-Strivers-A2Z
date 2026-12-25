# Subarray Sum Equals K

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/subarray-sum-equals-k/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Count contiguous subarrays whose sum is exactly `k`. Values may be negative.

## How to solve it

With running sum `P`, a subarray ending here sums to `k` exactly when some earlier prefix equalled `P - k`. Keep a map of prefix sum to frequency and add the count of `P - k` at each step. Seed it with `{0: 1}` for subarrays starting at index 0.

A sliding window fails here because negative values mean that growing the window need not increase its sum.

## Complexity

Time O(n) on average, space O(n).

## Similar problems

- Subarray Sums Divisible by K (LeetCode 974)
- Contiguous Array (LeetCode 525)
- Count subarrays with a given XOR
