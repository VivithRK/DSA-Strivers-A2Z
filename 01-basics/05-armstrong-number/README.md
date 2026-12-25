# Armstrong Number

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/armstrong-number/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Decide whether a number equals the sum of its digits, each raised to the power of the digit count.

## How to solve it

Count the digits, then go through them again adding each one's power. Integer multiplication avoids the rounding errors of floating-point `pow`.

## Complexity

Time O(d^2) for d digits, space O(1).

## Similar problems

- Happy Number (LeetCode 202)
