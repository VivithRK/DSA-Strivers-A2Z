# Climbing Stairs

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/climbing-stairs/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Count the ways to climb `n` steps taking one or two at a time.

## How to solve it

The last move came from one or two steps below, so `ways(n) = ways(n-1) + ways(n-2)`. This is the Fibonacci recurrence, and only two values need to be kept.

## Complexity

Time O(n), space O(1).

## Similar problems

- Min Cost Climbing Stairs (LeetCode 746)
- Fibonacci Number (LeetCode 509)
