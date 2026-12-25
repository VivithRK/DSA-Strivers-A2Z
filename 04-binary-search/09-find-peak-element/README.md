# Find Peak Element

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/find-peak-element/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Return the index of any element larger than its neighbours. Adjacent values differ, and positions outside the array count as minus infinity.

## How to solve it

Walk uphill. If `a[mid] < a[mid + 1]`, some peak must exist to the right, because the values either keep rising to the end or drop somewhere. Otherwise a peak lies at the middle or to its left. The array need not be sorted.

## Complexity

Time O(log n), space O(1).

## Similar problems

- Find a Peak Element II (LeetCode 1901)
