# DSA Practice: C++ and Python

Data structures and algorithms problems, each with an explanation and tested solutions in C++ and Python. The topic coverage is inspired by [Striver's A2Z DSA Sheet](https://takeuforward.org/dsa/strivers-a2z-sheet-learn-dsa-a-to-z). All explanations and code here are original. This is not an official takeUforward project.

## Topics

<!-- progress -->
**300 problems so far.** See them all [by difficulty](DIFFICULTY.md).

| Topic | 🟢 Easy | 🟡 Medium | 🔴 Hard | Total |
|---|---|---|---|---|
| [Basics](01-basics/README.md) | 9 | 1 | 0 | 10 |
| [Sorting](02-sorting/README.md) | 3 | 2 | 0 | 5 |
| [Arrays](03-arrays/README.md) | 13 | 20 | 1 | 34 |
| [Binary Search](04-binary-search/README.md) | 4 | 12 | 4 | 20 |
| [Strings](05-strings/README.md) | 8 | 6 | 0 | 14 |
| [Linked List](06-linked-list/README.md) | 6 | 8 | 1 | 15 |
| [Stack And Queue](07-stack-and-queue/README.md) | 2 | 11 | 5 | 18 |
| [Binary Trees](08-binary-trees/README.md) | 10 | 10 | 4 | 24 |
| [Graphs](09-graphs/README.md) | 2 | 24 | 7 | 33 |
| [Dynamic Programming](10-dynamic-programming/README.md) | 2 | 28 | 12 | 42 |
| [Recursion](11-recursion/README.md) | 0 | 14 | 4 | 18 |
| [Bit Manipulation](12-bit-manipulation/README.md) | 5 | 3 | 0 | 8 |
| [Greedy](13-greedy/README.md) | 3 | 9 | 1 | 13 |
| [Sliding Window](14-sliding-window/README.md) | 0 | 8 | 2 | 10 |
| [Binary Search Trees](15-binary-search-trees/README.md) | 2 | 9 | 1 | 12 |
| [Heaps](16-heaps/README.md) | 1 | 6 | 2 | 9 |
| [Tries](17-tries/README.md) | 0 | 5 | 0 | 5 |
| [Advanced Strings](18-advanced-strings/README.md) | 0 | 2 | 5 | 7 |
| [Maths](19-maths/README.md) | 0 | 3 | 0 | 3 |
| **Total** | **70** | **181** | **49** | **300** |
<!-- /progress -->

## Cheatsheets

- [Arrays and hashing](cheatsheets/arrays-and-hashing.md)
- [Binary search](cheatsheets/binary-search.md)
- [Strings](cheatsheets/strings.md)
- [Linked list, stack and queue](cheatsheets/linked-list-stack-queue.md)
- [Trees](cheatsheets/trees.md)
- [Graphs](cheatsheets/graphs.md)
- [Dynamic programming](cheatsheets/dynamic-programming.md)
- [Sorting, bits, greedy and sliding window](cheatsheets/sorting-bits-greedy-window.md)
- [Recursion, heaps and tries](cheatsheets/recursion-heaps-tries.md)

## Layout

Each problem folder has a `README.md` (problem, approach, complexity, similar problems), `solution.cpp` and `solution.py`. Both solutions run their own tests and print `ok`.

The folders are generated from `content/*.txt`, so edit those files and rebuild:

```bash
python tools/build.py --verify --cxx "g++"
```
