# Selection Sort

**Difficulty:** 🟢 Easy | [Practice](https://www.geeksforgeeks.org/problems/selection-sort/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Sort an array in ascending order by repeatedly selecting the smallest remaining value.

## How to solve it

Before step `i`, the first `i` slots hold the `i` smallest values in order. Find the smallest value in the rest and swap it into slot `i`. It makes at most n - 1 swaps, which is useful when writing is expensive.

## Complexity

Time O(n^2) in every case, space O(1). Not stable.

## Similar problems

- Bubble Sort
- Heap Sort: selection sort with a faster way to find the extreme value
