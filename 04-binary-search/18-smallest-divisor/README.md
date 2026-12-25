# Smallest Divisor Given a Threshold

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/find-the-smallest-divisor-given-a-threshold/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the smallest divisor for which the sum of all quotients, each rounded up, is at most a threshold.

## How to solve it

A larger divisor never increases the sum, so search for the first divisor that satisfies the limit, between 1 and the largest value.

## Complexity

Time O(n log M) for largest value M, space O(1).

## Similar problems

- Koko Eating Bananas (LeetCode 875)
