# Subsets II

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/subsets-ii/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Return all distinct subsets of an array that may contain duplicates.

## How to solve it

Sort so that equal values are adjacent. At each level, loop over which value to add next and skip a value equal to the one just tried **at the same level**. The duplicate may still be used one level deeper, which is how subsets like `[2, 2]` arise.

## Complexity

Time O(n 2^n), recursion depth O(n).

## Similar problems

- Combination Sum II (LeetCode 40)
- Permutations II (LeetCode 47)
