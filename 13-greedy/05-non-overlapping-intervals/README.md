# Non-overlapping Intervals

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/non-overlapping-intervals/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Remove the fewest intervals so that the rest do not overlap. Touching endpoints are allowed.

## How to solve it

Keep as many as possible instead. Sort by **end** and accept an interval whenever it starts at or after the last accepted end. Finishing earliest leaves the most room for later intervals. The answer is the total minus the number kept. Scheduling the most meetings in one room is the same problem.

## Complexity

Time O(n log n), space O(1) besides sorting.

## Similar problems

- N Meetings in One Room
- Minimum Arrows to Burst Balloons (LeetCode 452)
