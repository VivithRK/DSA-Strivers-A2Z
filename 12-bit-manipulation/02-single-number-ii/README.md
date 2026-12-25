# Single Number II

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/single-number-ii/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Every value appears three times except one, which appears once. Find it.

## How to solve it

Count bits modulo 3. `ones` holds bits seen 1 time mod 3 and `twos` holds bits seen 2 times mod 3. For each value, update `ones`, blocking bits already in `twos`, then update `twos`, blocking bits now in `ones`. Values seen three times vanish from both.

## Complexity

Time O(n), space O(1).

## Similar problems

- Single Number (LeetCode 136)
- Single Number III (LeetCode 260)
