# Rearrange Array Elements by Sign

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/rearrange-array-elements-by-sign/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Given equally many positive and negative values, alternate them starting with a positive, preserving the order within each sign.

## How to solve it

Positives belong at even indices and negatives at odd ones. Keep the next free index of each kind and advance it by two after every placement.

## Complexity

Time O(n), space O(n) for the output.

## Similar problems

- Sort Array By Parity II (LeetCode 922)
