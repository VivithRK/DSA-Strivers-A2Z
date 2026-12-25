# Remove K Digits

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/remove-k-digits/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Delete `k` digits from a number to make the smallest possible result, without leading zeros.

## How to solve it

Earlier digits matter most, so whenever a digit is followed by a smaller one, removing it helps. Keep a non-decreasing stack and pop larger digits while removals remain. Any left over are taken from the end, where the largest digits now are.

## Complexity

Time O(n), space O(n).

## Similar problems

- Remove Duplicate Letters (LeetCode 316)
