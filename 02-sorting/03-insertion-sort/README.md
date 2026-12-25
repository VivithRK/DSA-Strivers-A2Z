# Insertion Sort

**Difficulty:** 🟢 Easy | [Practice](https://www.geeksforgeeks.org/problems/insertion-sort/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Sort an array by inserting each value into its place among the values before it.

## How to solve it

The prefix before `i` is always sorted. Lift out `a[i]`, shift larger values one place right, and drop it into the gap. Using a strict comparison keeps equal values in their original order.

## Complexity

Time O(n^2), or O(n) if nearly sorted. Space O(1). Stable.

## Similar problems

- Insertion Sort List (LeetCode 147)
