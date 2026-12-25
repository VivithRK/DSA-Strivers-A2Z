# Permutations

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/permutations/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

List all orderings of an array of distinct values.

## How to solve it

Fill positions left to right. For position `i`, swap each remaining value into it, solve the rest, then swap back. The array itself holds both the chosen prefix and the remaining values, so no "used" list is needed.

## Complexity

Time O(n x n!), recursion depth O(n).

## Similar problems

- Permutations II (LeetCode 47)
- Next Permutation (LeetCode 31)
