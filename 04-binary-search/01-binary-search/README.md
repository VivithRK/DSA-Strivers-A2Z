# Binary Search

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/binary-search/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Return the index of `target` in a sorted array of distinct values, or -1.

## How to solve it

Keep the invariant that if the target exists, it lies in `lo..hi`. Compare with the middle and discard the half that cannot contain it. The loop runs while `lo <= hi` because a one-element range still needs checking.

## Complexity

Time O(log n), space O(1).

## Similar problems

- Search Insert Position (LeetCode 35)
- First and Last Position (LeetCode 34)
