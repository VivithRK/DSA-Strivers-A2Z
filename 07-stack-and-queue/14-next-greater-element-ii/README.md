# Next Greater Element II

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/next-greater-element-ii/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

In a circular array, find the next larger value after each element, or -1.

## How to solve it

Go through the array twice using `i % n`, as if a copy followed it. The second pass answers elements whose larger value lies before them. Push indices only during the first pass.

## Complexity

Time O(n), space O(n).

## Similar problems

- Next Greater Element
