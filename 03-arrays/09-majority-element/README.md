# Majority Element

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/majority-element/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the value that occurs more than n/2 times. It is guaranteed to exist.

## How to solve it

Boyer-Moore voting: keep a candidate and a counter. Equal values add a vote, different values remove one, and at zero the next value becomes the candidate. Each cancellation discards two different values, so an element holding over half the array cannot be fully cancelled.

If existence were not guaranteed, a second counting pass would be required.

## Complexity

Time O(n), space O(1).

## Similar problems

- Majority Element II (LeetCode 229): two candidates, then verify
