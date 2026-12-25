# Rotting Oranges

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/rotting-oranges/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Each minute, rotten cells (2) spoil fresh neighbours (1). Return the minutes until none are fresh, or -1 if that never happens.

## How to solve it

All rotten cells spread at once, so start a BFS with all of them in the queue. Each BFS round is one minute. Count the fresh cells beforehand; if any remain at the end, they were unreachable.

## Complexity

Time O(cells), space O(cells).

## Similar problems

- 01 Matrix (LeetCode 542)
- Walls and Gates (LeetCode 286)
