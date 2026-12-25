# Swim in Rising Water

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/swim-in-rising-water/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

A cell of height `h` can be entered once the water level reaches `h`. Find the earliest level at which the bottom-right is reachable from the top-left.

## How to solve it

A route's cost is its highest cell, so minimise the maximum using Dijkstra's method: always expand the reachable cell of least height and remember the highest level needed so far.

## Complexity

Time O(n^2 log n), space O(n^2).

## Similar problems

- Path With Minimum Effort (LeetCode 1631)
