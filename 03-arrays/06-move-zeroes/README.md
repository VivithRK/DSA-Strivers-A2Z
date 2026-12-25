# Move Zeroes to the End

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/move-zeroes/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Move every 0 to the end in place while keeping the order of the other values.

## How to solve it

Let `w` be the slot where the next non-zero belongs. Scan with `r`; on a non-zero, swap it into `w` and advance `w`. Everything before `w` is always non-zero and in original order, and everything from `w` up to `r` is zero.

## Complexity

Time O(n), space O(1).

## Similar problems

- Remove Element (LeetCode 27)
- Remove Duplicates from Sorted Array (LeetCode 26)
