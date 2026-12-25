# Vacation (Ninja's Training)

**Difficulty:** 🟡 Medium | [Practice](https://www.geeksforgeeks.org/problems/geeks-training/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Each day choose one of three activities with given points, never the same one on two consecutive days. Maximise the total.

## How to solve it

Keep the best total ending with each activity. Today's activity adds its points to the best of the **other** two totals from yesterday.

## Complexity

Time O(n), space O(1).

## Similar problems

- Paint House (LeetCode 256)
