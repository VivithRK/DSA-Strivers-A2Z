# Next Permutation

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/next-permutation/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Rearrange the array in place into the next larger ordering of its values. If it is already the largest, wrap to the smallest.

## How to solve it

1. From the right, find the first `i` with `a[i] < a[i + 1]`. Everything after `i` is non-increasing, so that suffix cannot grow by itself.
2. Swap `a[i]` with the rightmost value greater than it, which is the smallest possible increase.
3. Reverse the suffix, turning it from its largest order into its smallest.

If no such `i` exists, reversing the whole array gives the wrap-around.

## Complexity

Time O(n), space O(1).

## Similar problems

- Permutations (LeetCode 46)
- Permutation Sequence (LeetCode 60)
