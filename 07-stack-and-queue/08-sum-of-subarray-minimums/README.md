# Sum of Subarray Minimums

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/sum-of-subarray-minimums/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Add up the minimum of every contiguous subarray, modulo 1,000,000,007.

## How to solve it

Count how many subarrays each value is the minimum of: the choices of left end times the choices of right end. A monotonic stack gives both limits. To count ties once, stop at a value that is smaller **or equal** on one side but strictly smaller on the other.

## Complexity

Time O(n), space O(n).

## Similar problems

- Sum of Subarray Ranges (LeetCode 2104)
- Largest Rectangle in Histogram (LeetCode 84)
