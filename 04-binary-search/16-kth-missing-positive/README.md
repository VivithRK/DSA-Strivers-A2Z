# Kth Missing Positive Number

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/kth-missing-positive-number/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

In an increasing list of positive integers, find the kth positive integer that is absent.

## How to solve it

Before index `i`, exactly `a[i] - i - 1` numbers are missing, a count that never decreases. Search for the first index with at least `k` missing. If `i` listed values come before the answer, the answer is `k + i`.

## Complexity

Time O(log n), space O(1).

## Similar problems

- Missing Element in Sorted Array (LeetCode 1060)
