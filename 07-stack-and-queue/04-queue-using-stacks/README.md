# Implement Queue using Stacks

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/implement-queue-using-stacks/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Build a first-in, first-out queue from two stacks.

## How to solve it

Push onto `in`. To read, use `out`; only if it is empty, pour all of `in` into it, which reverses the order so the oldest is on top. Each value is moved at most once, so the cost averages out to constant.

## Complexity

Amortized O(1) per operation, space O(n).

## Similar problems

- Implement Stack using Queues (LeetCode 225)
