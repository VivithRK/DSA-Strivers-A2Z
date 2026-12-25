# Hand of Straights

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/hand-of-straights/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Decide whether cards can be divided into groups of `k` consecutive values.

## How to solve it

The smallest remaining card has no choice: it must start a group. Go through values in ascending order, and if a value has `c` copies left, remove `c` from each of the next `k` values. Failing to do so means it is impossible.

## Complexity

Time O(n log n + n k), space O(n).

## Similar problems

- Split Array into Consecutive Subsequences (LeetCode 659)
