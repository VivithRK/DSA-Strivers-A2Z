# Kth Largest Element

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/kth-largest-element-in-an-array/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Return the kth largest value of an unsorted array, counting duplicates.

## How to solve it

Keep a min heap of the `k` largest values so far. Push each value and, if there are more than `k`, pop the smallest. The top of the heap is then the kth largest. Quickselect is faster on average but has a quadratic worst case.

## Complexity

Time O(n log k), space O(k).

## Similar problems

- Kth Largest in a Stream (LeetCode 703)
- Top K Frequent Elements (LeetCode 347)
