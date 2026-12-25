# Rotate Array by K Places

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/rotate-array/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Shift every element `k` positions to the right in place, wrapping around the end.

## How to solve it

The last `k` elements must move to the front with both blocks keeping their order. Reversing the whole array puts the blocks in the right places but backwards; reversing each block separately restores its order. Reduce `k` modulo `n` first, since `n` rotations change nothing.

## Complexity

Time O(n), space O(1).

## Similar problems

- Check if Array Is Sorted and Rotated (LeetCode 1752)
- Rotate List (LeetCode 61)
