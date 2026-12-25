# Minimum Platforms

**Difficulty:** 🟡 Medium | [Practice](https://www.geeksforgeeks.org/problems/minimum-platforms-1587115620/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Given train arrival and departure times, find the fewest platforms so no train waits. A platform vacated at time `t` cannot be reused by a train arriving at `t`.

## How to solve it

Only the number of trains present at each moment matters, not which is which. Sort arrivals and departures separately and sweep through time: an arrival adds one, a departure removes one. The peak is the answer. On a tie, process the arrival first.

## Complexity

Time O(n log n), space O(1) besides sorting.

## Similar problems

- Meeting Rooms II (LeetCode 253)
