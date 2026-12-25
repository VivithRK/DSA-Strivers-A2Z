# Min Stack

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/min-stack/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Design a stack that also returns its minimum, with every operation in constant time.

## How to solve it

Store with each value the minimum of the stack up to and including it. The minimum of a stack depends only on what lies beneath, so popping automatically reveals the correct earlier minimum.

## Complexity

O(1) per operation, space O(n).

## Similar problems

- Implement Queue using Stacks (LeetCode 232)
