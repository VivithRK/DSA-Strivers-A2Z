# Prime Factorization

**Difficulty:** 🟡 Medium | [Practice](https://www.geeksforgeeks.org/problems/prime-factorization-using-sieve/1) | [C++](solution.cpp) | [Python](solution.py)

## Problem

List the prime factors of a number of at least 2, with repetition, in ascending order.

## How to solve it

Divide out each divisor from 2 upwards as often as possible. Any divisor found this way must be prime, because its own factors were already removed. Stop at the square root of what remains; anything above 1 left over is a final prime factor.

## Complexity

Time O(sqrt n), space O(log n). For many queries, precompute smallest prime factors with a sieve.

## Similar problems

- Count Primes (LeetCode 204)
