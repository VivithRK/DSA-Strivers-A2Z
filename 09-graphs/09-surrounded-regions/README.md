# Surrounded Regions

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/surrounded-regions/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Change every group of `O` cells that does not touch the border into `X`.

## How to solve it

It is easier to find the groups that survive. Flood fill from every border `O` and mark those cells safe. Anything still `O` is enclosed, so change it, then restore the safe cells.

## Complexity

Time O(cells), space O(cells).

## Similar problems

- Number of Enclaves (LeetCode 1020)
