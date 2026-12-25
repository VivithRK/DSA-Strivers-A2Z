# Rotate List

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/rotate-list/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Move the last node to the front `k` times.

## How to solve it

Join the tail to the head to form a ring. The new tail is `n - k % n` steps after the old tail, so walk there and cut. Reducing `k` first avoids pointless full turns.

## Complexity

Time O(n), space O(1).

## Similar problems

- Rotate Array (LeetCode 189)
