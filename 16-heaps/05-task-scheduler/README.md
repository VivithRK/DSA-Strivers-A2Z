# Task Scheduler

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/task-scheduler/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Identical tasks must be at least `n` slots apart. Find the least time to run all of them, one per slot.

## How to solve it

The most frequent task, occurring `f` times, forces `f - 1` blocks of length `n + 1`, followed by a last block with every task that also occurs `f` times. If there are more tasks than that frame holds, no idling is needed, so the answer is the larger of the frame and the number of tasks.

## Complexity

Time O(number of tasks), space O(26).

## Similar problems

- Reorganize String (LeetCode 767)
