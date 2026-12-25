# Count Primes (Sieve of Eratosthenes)

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/count-primes/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Count the primes strictly below `n`.

## How to solve it

Assume every number is prime, then for each prime `p` cross out its multiples. Begin at `p * p`, since smaller multiples were already removed by smaller primes, and stop once `p * p` reaches `n`.

## Complexity

Time O(n log log n), space O(n).

## Similar problems

- Check for Prime
- Smallest Prime Factor queries
