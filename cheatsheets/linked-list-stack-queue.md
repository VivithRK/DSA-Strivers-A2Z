# Linked List, Stack and Queue Cheatsheet

## Which pattern?

| Clue | Use |
|---|---|
| Middle node or cycle | Slow and fast pointers |
| Nth node from the end | Two pointers, n apart |
| The head may change | Dummy node before the head |
| Reverse all or part | `prev`, `cur`, `next` |
| Matching or nested pairs | Stack |
| Next or previous greater/smaller | Monotonic stack |
| Maximum of each window | Monotonic deque |
| Process by level or arrival | Queue |

## Monotonic stack

| Looking for | Pop while the top is |
|---|---|
| Next greater | smaller than the current value |
| Next smaller | greater than the current value |

Store indices rather than values, so widths and distances can be computed.

## Operations

| Task | C++ | Python |
|---|---|---|
| Stack push / pop | `st.push(x)` / `st.pop()` | `st.append(x)` / `st.pop()` |
| Queue push / pop | `q.push(x)` / `q.pop()` | `q.append(x)` / `q.popleft()` on a `deque` |
| Peek | `st.top()`, `q.front()` | `st[-1]`, `q[0]` |

## Common mistakes

- Losing the rest of the list: save `next` before changing a link.
- C++ `pop()` returns nothing; read `top()` first.
- Python `list.pop(0)` is O(n); use `collections.deque`.
