# Flood Fill

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/flood-fill/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Recolour the start cell and every same-coloured cell connected to it by sides.

## How to solve it

Search outward from the start, recolouring cells as they are found. The new colour doubles as the visited mark. If the start already has that colour, return at once, or the search would never end.

## Complexity

Time O(cells), space O(cells).

## Similar problems

- Number of Islands (LeetCode 200)
