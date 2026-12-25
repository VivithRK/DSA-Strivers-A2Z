# Largest Divisible Subset

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/largest-divisible-subset/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find a largest subset of distinct positive integers in which, for each pair, one divides the other.

## How to solve it

After sorting, if `x` is a multiple of a chain's last value, it is a multiple of all of them. So this is the longest increasing subsequence with divisibility as the rule. Store each value's predecessor to rebuild the chain.

## Complexity

Time O(n^2), space O(n).

## Similar problems

- Longest Increasing Subsequence (LeetCode 300)
