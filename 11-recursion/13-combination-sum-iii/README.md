# Combination Sum III

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/combination-sum-iii/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

List the sets of `k` different digits from 1 to 9 that sum to `n`.

## How to solve it

Choose digits in increasing order so each set appears once, recursing from the next digit. Stop when enough digits are chosen or the next digit is larger than what remains.

## Complexity

At most the 512 subsets of nine digits, so effectively constant.

## Similar problems

- Combination Sum (LeetCode 39)
