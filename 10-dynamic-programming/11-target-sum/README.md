# Target Sum

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/target-sum/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Put `+` or `-` before each non-negative number. Count the ways to reach `target`.

## How to solve it

Let `P` be the sum of the numbers given a plus. The rest sum to `total - P`, so `P = (total + target) / 2`. The task becomes counting subsets that sum to `P`, which is impossible if that is not a whole number or is negative.

## Complexity

Time O(n x P), space O(P).

## Similar problems

- Partition Equal Subset Sum (LeetCode 416)
- Coin Change II (LeetCode 518)
