# Missing Number

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/missing-number/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

An array holds `n` distinct values from the range 0 to `n`. Find the one that is absent.

## How to solve it

XOR cancels equal pairs. XOR all indices 0..n-1, the number `n`, and all values: every present number appears twice and vanishes, leaving the missing one. The sum formula also works, but can overflow in C++.

## Complexity

Time O(n), space O(1).

## Similar problems

- Single Number (LeetCode 136)
- Find the repeating and missing number
