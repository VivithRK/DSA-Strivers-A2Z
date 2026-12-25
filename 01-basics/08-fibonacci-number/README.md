# Fibonacci Number

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/fibonacci-number/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Return the nth Fibonacci number, where F(0) = 0 and F(1) = 1.

## How to solve it

Plain recursion recomputes the same values exponentially often. Each value depends only on the two before it, so carry those two forward.

## Complexity

Time O(n), space O(1).

## Similar problems

- Climbing Stairs (LeetCode 70)
