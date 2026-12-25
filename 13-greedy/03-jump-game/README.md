# Jump Game

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/jump-game/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

From index `i` you may jump up to `a[i]` places forward. Decide whether the last index is reachable.

## How to solve it

Track the farthest index reachable so far. If the scan arrives at an index beyond it, there is a gap nobody can cross. Otherwise extend it to `max(far, i + a[i])`.

## Complexity

Time O(n), space O(1).

## Similar problems

- Jump Game II (LeetCode 45)
