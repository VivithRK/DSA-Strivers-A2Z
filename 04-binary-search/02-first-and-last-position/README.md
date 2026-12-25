# First and Last Position

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

In a sorted array with duplicates, return the first and last index of `target`, or `[-1, -1]`.

## How to solve it

Write one helper, `lowerBound(x)`: the first index whose value is at least `x`. The first position is `lowerBound(target)`, valid only if it really holds the target. The last is `lowerBound(target + 1) - 1`. One well-tested helper is safer than two slightly different searches.

## Complexity

Time O(log n), space O(1).

## Similar problems

- Count occurrences in a sorted array
- Search Insert Position (LeetCode 35)
