# Pow(x, n)

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/powx-n/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Compute `x` raised to the integer power `n`, which may be negative.

## How to solve it

Square repeatedly: `x^n = (x^2)^(n/2)`, with one extra factor of `x` when `n` is odd. Each step halves `n`. For a negative power, invert at the end, holding `n` in 64 bits because negating `INT_MIN` overflows.

## Complexity

Time O(log |n|), space O(1).

## Similar problems

- Count Good Numbers (LeetCode 1922)
- Super Pow (LeetCode 372)
