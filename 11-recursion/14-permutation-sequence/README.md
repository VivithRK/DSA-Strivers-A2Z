# Permutation Sequence

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/permutation-sequence/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Return the kth permutation of 1..n in ascending order, counting from 1.

## How to solve it

Each choice of first digit covers `(n - 1)!` permutations. So with a zero-based `k`, the first digit is number `k / (n - 1)!` among those left, and the remainder gives the position in the smaller problem.

## Complexity

Time O(n^2), space O(n).

## Similar problems

- Next Permutation (LeetCode 31)
