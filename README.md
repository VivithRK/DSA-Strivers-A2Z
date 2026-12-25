# DSA Practice: C++ and Python

Data structures and algorithms problems, each with an explanation and tested solutions in C++ and Python. The topic coverage is inspired by [Striver's A2Z DSA Sheet](https://takeuforward.org/dsa/strivers-a2z-sheet-learn-dsa-a-to-z). All explanations and code here are original. This is not an official takeUforward project.

> **Status: in progress.** 36 problems are done so far. The full sheet lists 495 items.

## Topics

| Topic | Problems so far | Cheatsheet |
|---|---|---|
| [Arrays](03-arrays/README.md) | 15 | [Arrays and hashing](cheatsheets/arrays-and-hashing.md) |
| [Binary Search](04-binary-search/README.md) | 5 | [Binary search](cheatsheets/binary-search.md) |
| [Strings](05-strings/README.md) | 4 | [Strings](cheatsheets/strings.md) |
| [Linked List](06-linked-list/README.md) | 2 | [Linked list, stack, queue](cheatsheets/linked-list-stack-queue.md) |
| [Stack and Queue](07-stack-and-queue/README.md) | 2 | [Linked list, stack, queue](cheatsheets/linked-list-stack-queue.md) |
| [Binary Trees](08-binary-trees/README.md) | 2 | [Trees](cheatsheets/trees.md) |
| [Graphs](09-graphs/README.md) | 3 | [Graphs](cheatsheets/graphs.md) |
| [Dynamic Programming](10-dynamic-programming/README.md) | 3 | [Dynamic programming](cheatsheets/dynamic-programming.md) |

## Layout

Each problem folder has a `README.md` (problem, approach, complexity, similar problems), `solution.cpp` and `solution.py`. Both solutions run their own tests and print `ok`.

The folders are generated from `content/*.txt`, so edit those files and rebuild:

```bash
python tools/build.py --verify --cxx "g++"
```
