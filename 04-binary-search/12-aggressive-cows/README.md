# Aggressive Cows

**Difficulty:** 🔴 Hard | [Practice](https://www.geeksforgeeks.org/problems/aggressive-cows/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Place `k` cows (at least 2) in stalls so that the smallest distance between any two is as large as possible.

## How to solve it

If a gap `d` is achievable, so is every smaller gap. Search for the largest one that works. To check `d`, place the first cow in the first stall and each following cow in the earliest stall at least `d` away.

## Complexity

Time O(n log n + n log R) for position range R, space O(1).

## Similar problems

- Magnetic Force Between Two Balls (LeetCode 1552)
