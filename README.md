# DSA Practice: C++ and Python

Data structures and algorithms problems, each with an explanation and tested solutions in C++ and Python. The topic coverage is inspired by [Striver's A2Z DSA Sheet](https://takeuforward.org/dsa/strivers-a2z-sheet-learn-dsa-a-to-z). All explanations and code here are original. This is not an official takeUforward project.

## Topics

<!-- progress -->
**169 problems so far.** See them all [by difficulty](DIFFICULTY.md).

| Topic | 🟢 Easy | 🟡 Medium | 🔴 Hard | Total |
|---|---|---|---|---|
| [Sorting](02-sorting/README.md) | 3 | 2 | 0 | 5 |
| [Arrays](03-arrays/README.md) | 7 | 8 | 0 | 15 |
| [Binary Search](04-binary-search/README.md) | 1 | 3 | 1 | 5 |
| [Strings](05-strings/README.md) | 2 | 2 | 0 | 4 |
| [Linked List](06-linked-list/README.md) | 4 | 5 | 1 | 10 |
| [Stack And Queue](07-stack-and-queue/README.md) | 2 | 7 | 3 | 12 |
| [Binary Trees](08-binary-trees/README.md) | 8 | 7 | 3 | 18 |
| [Graphs](09-graphs/README.md) | 1 | 17 | 3 | 21 |
| [Dynamic Programming](10-dynamic-programming/README.md) | 2 | 17 | 6 | 25 |
| [Recursion](11-recursion/README.md) | 0 | 10 | 2 | 12 |
| [Bit Manipulation](12-bit-manipulation/README.md) | 5 | 3 | 0 | 8 |
| [Greedy](13-greedy/README.md) | 2 | 6 | 1 | 9 |
| [Sliding Window](14-sliding-window/README.md) | 0 | 6 | 2 | 8 |
| [Binary Search Trees](15-binary-search-trees/README.md) | 1 | 7 | 0 | 8 |
| [Heaps](16-heaps/README.md) | 0 | 4 | 2 | 6 |
| [Tries](17-tries/README.md) | 0 | 3 | 0 | 3 |
| **Total** | **38** | **107** | **24** | **169** |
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
