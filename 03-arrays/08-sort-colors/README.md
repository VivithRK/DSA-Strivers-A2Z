# Sort an Array of 0s, 1s and 2s

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/sort-colors/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Sort an array containing only 0, 1 and 2 in place, in a single pass.

## How to solve it

Use the Dutch national flag partition with three pointers. Before `lo` are 0s, from `lo` to `mid - 1` are 1s, after `hi` are 2s, and `mid..hi` is unexplored.

- On 0, swap with `lo` and advance both.
- On 1, advance `mid`.
- On 2, swap with `hi` and shrink `hi`, but do not advance `mid`: the value swapped in has not been examined yet.

## Complexity

Time O(n), space O(1).

## Similar problems

- Move Zeroes
- Partition step of quick sort
