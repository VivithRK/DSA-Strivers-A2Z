# XOR of Numbers in a Range

**Difficulty:** 🟢 Easy | [Practice](https://www.geeksforgeeks.org/problems/find-xor-of-numbers-from-l-to-r/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Find the XOR of all integers from `l` to `r`, with `l >= 1`.

## How to solve it

The XOR of 0..n repeats with period 4: `n`, 1, `n + 1`, 0 for n mod 4 = 0, 1, 2, 3. As with prefix sums, the range answer is `f(r) ^ f(l - 1)`, because the shared prefix cancels.

## Complexity

Time O(1), space O(1).

## Similar problems

- XOR Queries of a Subarray (LeetCode 1310)
