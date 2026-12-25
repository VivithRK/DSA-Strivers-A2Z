# Partition Equal Subset Sum

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/partition-equal-subset-sum/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Decide whether positive integers can be split into two groups of equal sum.

## How to solve it

An odd total is impossible. Otherwise look for a subset summing to half. Let `ok[s]` say whether `s` can be made; each value makes `s` possible if `s - x` was. Go through sums from **high to low** so each value is used at most once.

## Complexity

Time O(n x S), space O(S), where S is half the total.

## Similar problems

- Target Sum (LeetCode 494)
- Last Stone Weight II (LeetCode 1049)
