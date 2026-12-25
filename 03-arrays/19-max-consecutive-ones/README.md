# Max Consecutive Ones

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/max-consecutive-ones/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the longest run of 1s in a 0/1 array.

## How to solve it

Keep the length of the current run. A 1 extends it and a 0 resets it to zero. Track the largest length seen.

## Complexity

Time O(n), space O(1).

## Similar problems

- Max Consecutive Ones III (LeetCode 1004)
