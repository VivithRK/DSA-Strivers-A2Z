# Maximum Subarray Sum (Kadane)

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/maximum-subarray/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the largest sum of any non-empty contiguous subarray.

## How to solve it

Consider the best subarray ending at each index. It either extends the best one ending just before, or starts fresh here. Extending only helps if the previous sum is positive, so `cur = max(x, cur + x)`. The answer is the largest `cur` seen. Starting from the first element, not 0, keeps all-negative arrays correct.

## Complexity

Time O(n), space O(1).

## Similar problems

- Maximum Product Subarray (LeetCode 152)
- Maximum Sum Circular Subarray (LeetCode 918)
- Best Time to Buy and Sell Stock (LeetCode 121)
