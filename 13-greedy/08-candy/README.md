# Candy

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/candy/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Children stand in a line with ratings. Each gets at least one candy, and a child rated above a neighbour gets more than that neighbour. Minimise the total.

## How to solve it

Handle the two neighbours separately. Left to right, a child rated above the left neighbour gets one more than them. Right to left, do the same for the right neighbour, keeping the maximum of both demands. Each value is then the smallest satisfying both sides.

## Complexity

Time O(n), space O(n).

## Similar problems

- Trapping Rain Water (LeetCode 42): also combines left and right passes
