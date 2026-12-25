# Merge Overlapping Intervals

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/merge-intervals/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Combine all overlapping intervals and return the disjoint result. Touching endpoints count as overlapping.

## How to solve it

Sort by start. Any interval that overlaps the current merged block must then come next. If its start is at most the block's end, extend the end using the **maximum** of both ends, because one interval may sit inside another. Otherwise start a new block.

## Complexity

Time O(n log n), space O(n) for the output.

## Similar problems

- Insert Interval (LeetCode 57)
- Non-overlapping Intervals (LeetCode 435)
