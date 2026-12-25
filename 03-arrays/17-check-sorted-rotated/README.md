# Check if Array Is Sorted and Rotated

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/check-if-array-is-sorted-and-rotated/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Decide whether an array could be a sorted array rotated by some amount, possibly zero.

## How to solve it

Viewed as a circle, a rotated sorted array drops at most once, from its largest value to its smallest. Count the places where a value exceeds the next one, wrapping around, and allow no more than one.

## Complexity

Time O(n), space O(1).

## Similar problems

- Rotate Array (LeetCode 189)
