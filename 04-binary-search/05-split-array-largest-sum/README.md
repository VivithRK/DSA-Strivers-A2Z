# Split Array Largest Sum

**Difficulty:** 🔴 Hard | [Practice](https://leetcode.com/problems/split-array-largest-sum/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Split an array of non-negative numbers into `k` contiguous parts so that the largest part sum is as small as possible.

## How to solve it

Binary search on the limit. For a limit `L`, greedily fill each part until the next value would exceed `L`; this uses the fewest parts possible. If at most `k` parts are needed, `L` is feasible. The search range runs from the largest element, which must fit somewhere, to the total sum.

Book allocation and the painter's partition problem are this same problem.

## Complexity

Time O(n log S) where S is the total sum, space O(1).

## Similar problems

- Allocate Minimum Pages
- Painter's Partition
- Capacity to Ship Packages Within D Days (LeetCode 1011)
