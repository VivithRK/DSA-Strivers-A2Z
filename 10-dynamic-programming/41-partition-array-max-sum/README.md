# Partition Array for Maximum Sum

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/partition-array-for-maximum-sum/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Divide an array into contiguous parts of length at most `k`, and replace every value in a part with that part's maximum. Maximise the final sum.

## How to solve it

Let `dp[i]` be the best for the first `i` values. Try each length for the last part, extending it backwards while updating its maximum, so each option costs constant time.

## Complexity

Time O(nk), space O(n).

## Similar problems

- Palindrome Partitioning II (LeetCode 132)
