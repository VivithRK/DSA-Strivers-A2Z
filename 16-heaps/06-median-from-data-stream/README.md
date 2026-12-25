# Find Median from Data Stream

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/find-median-from-data-stream/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Accept numbers one by one and report the median at any time.

## How to solve it

Keep the smaller half in a max heap and the larger half in a min heap, with the lower half equal in size or one bigger. Passing each new number through both heaps keeps the halves correctly divided. The median is at the tops.

## Complexity

O(log n) per insertion, O(1) per median, space O(n).

## Similar problems

- Sliding Window Median (LeetCode 480)
