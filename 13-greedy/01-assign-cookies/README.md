# Assign Cookies

**Difficulty:** 🟢 Easy | [Practice](https://leetcode.com/problems/assign-cookies/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Each child needs a cookie of at least a certain size and gets at most one. Maximise the number of satisfied children.

## How to solve it

Sort both lists. Offer each cookie, smallest first, to the least demanding unsatisfied child. If it is too small for that child it is too small for everyone left, so discard it. Otherwise using it here never hurts, since the other children need at least as much.

## Complexity

Time O(n log n + m log m), space O(1) besides sorting.

## Similar problems

- Boats to Save People (LeetCode 881)
