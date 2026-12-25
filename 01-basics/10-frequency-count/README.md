# Highest and Lowest Frequency

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/frequency-of-the-most-frequent-element/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Return the values occurring most and least often in a non-empty array, choosing the smaller value on ties. The link leads to a harder follow-up.

## How to solve it

Count with a map, then scan the counts once. Going through keys in ascending order and replacing only on a strict improvement resolves ties in favour of the smaller value.

## Complexity

Time O(n log n) with an ordered map, space O(n).

## Similar problems

- Top K Frequent Elements (LeetCode 347)
- Majority Element (LeetCode 169)
