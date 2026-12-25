# Longest Consecutive Sequence

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/longest-consecutive-sequence/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the length of the longest run of consecutive integers present in an unsorted array, in any positions.

## How to solve it

Put all values in a set. Only start counting at `x` when `x - 1` is absent, meaning `x` begins a run, then walk upwards. The nested loop is still linear overall because each value is walked only from its own run's start.

## Complexity

Time O(n) on average, space O(n).

## Similar problems

- Number of Islands (LeetCode 200): the same idea of growing a component
