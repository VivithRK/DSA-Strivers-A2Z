# Majority Element II

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/majority-element-ii/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find all values occurring more than n/3 times.

## How to solve it

At most two such values can exist, so run Boyer-Moore voting with two candidates. A value matching neither lowers both counters, cancelling three different values at once. Survivors are only possible answers, so count them again to confirm.

## Complexity

Time O(n), space O(1).

## Similar problems

- Majority Element (LeetCode 169)
