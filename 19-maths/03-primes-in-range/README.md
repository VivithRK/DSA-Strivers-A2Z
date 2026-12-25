# Primes in a Range

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/closest-prime-numbers-in-range/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Answer many queries asking how many primes lie in `[l, r]`.

## How to solve it

Run one sieve up to the largest limit and turn it into prefix counts. Each query is then `count[r] - count[l - 1]`. The linked problem uses the same sieve to find the closest pair.

## Complexity

Setup O(N log log N), O(1) per query, space O(N).

## Similar problems

- Count Primes (LeetCode 204)
- Range Sum Query (LeetCode 303)
