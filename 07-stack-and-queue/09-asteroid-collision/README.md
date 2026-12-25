# Asteroid Collision

**Difficulty:** 🟡 Medium | [Practice](https://leetcode.com/problems/asteroid-collision/) | [C++](solution.cpp) | [Python](solution.py)

## Problem

Values are moving asteroids: the sign is the direction, the size is the magnitude. When two meet, the smaller is destroyed, or both if equal. Return the survivors.

## How to solve it

A collision needs a right-mover on the stack followed by a left-mover. The new asteroid destroys smaller right-movers from the top until it is destroyed itself, both vanish, or nothing remains in its way.

## Complexity

Time O(n), space O(n).

## Similar problems

- Remove K Digits (LeetCode 402)
