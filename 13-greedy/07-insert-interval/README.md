# Insert Interval

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/insert-interval/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Insert an interval into a sorted, disjoint list, merging where needed.

## How to solve it

Work in three stages: copy intervals ending before the new one starts; absorb every overlapping one by widening the new interval; copy the rest. Two intervals overlap when each starts no later than the other ends.

## Complexity

Time O(n), space O(n) for the output.

## Similar problems

- Merge Intervals (LeetCode 56)
