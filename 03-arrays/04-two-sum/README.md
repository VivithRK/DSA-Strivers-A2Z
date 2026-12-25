# Two Sum

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/two-sum/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Return the indices of two different elements that add up to `target`, or an empty result if no pair exists.

## How to solve it

Brute force tries every pair. The improvement is to notice that for each `x` only one partner works: `target - x`. Keep a map from value to index for everything already seen, and look the partner up **before** inserting `x`, so an element is never paired with itself.

## Complexity

Time O(n) on average, space O(n).

## Similar problems

- Two Sum II, sorted input (LeetCode 167): two pointers, O(1) space
- 3Sum (LeetCode 15)
- Subarray Sum Equals K (LeetCode 560): the same lookup on prefix sums
