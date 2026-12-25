# Alien Dictionary

**Difficulty:** 🔴 Hard | [Practice](https://www.geeksforgeeks.org/problems/alien-dictionary/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Words are sorted by an unknown alphabet. Return a possible letter order, or an empty string if none is consistent.

## How to solve it

Only the first difference between neighbouring words gives information: that letter comes before the other. Collect these as edges and sort topologically. It is impossible if there is a cycle, or if a word comes before its own proper prefix.

## Complexity

Time O(total letters), space O(1) for a fixed alphabet.

## Similar problems

- Course Schedule II (LeetCode 210)
