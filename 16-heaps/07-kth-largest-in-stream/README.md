# Kth Largest Element in a Stream

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/kth-largest-element-in-a-stream/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

After each new number, report the kth largest so far. At least `k - 1` numbers are given at the start.

## How to solve it

Only the `k` largest values can ever matter. Hold them in a min heap, whose top is the kth largest. Smaller values are discarded for good.

## Complexity

O(log k) per number, space O(k).

## Similar problems

- Kth Largest Element (LeetCode 215)
