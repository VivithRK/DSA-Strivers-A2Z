# Top K Frequent Elements

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/top-k-frequent-elements/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Return the `k` values that occur most often, in any order.

## How to solve it

Count occurrences, then place each value in a bucket numbered by its count. A count cannot exceed `n`, so reading buckets from high to low avoids sorting entirely.

## Complexity

Time O(n), space O(n).

## Similar problems

- Sort Characters By Frequency (LeetCode 451)
- Kth Largest Element (LeetCode 215)
