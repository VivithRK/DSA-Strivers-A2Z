# Strings Cheatsheet

## Which pattern?

| Clue | Try |
|---|---|
| Same letters, any order | Frequency count |
| One-to-one character mapping | Last-seen positions or two maps |
| Longest substring with a condition | Sliding window |
| Contiguous palindrome | Expand around the centre |
| Palindrome or match by deleting characters | Dynamic programming |
| Find a pattern in a text | KMP, Z-function or rolling hash |
| Many prefix lookups | Trie |
| Nested brackets or decoding | Stack |

## Operations

| Task | C++ | Python |
|---|---|---|
| Substring | `s.substr(start, length)` | `s[start:end]` |
| Find | `s.find(t)`, or `string::npos` | `s.find(t)`, or -1 |
| Reverse | `reverse(s.begin(), s.end())` | `s[::-1]` |
| Sort | `sort(s.begin(), s.end())` | `"".join(sorted(s))` |
| Split on spaces | `stringstream` with `>>` | `s.split()` |
| Letter to index | `c - 'a'` | `ord(c) - ord('a')` |
| To number | `stoi(s)` | `int(s)` |

## Common mistakes

- C++ `substr` takes a **length**, Python slicing takes an **end index**.
- Python strings are immutable: collect pieces in a list and `join` them.
- In C++, `s = s + c` copies the string each time; `s += c` does not.
- Cast to `unsigned char` before indexing a 256-entry table.

<!-- progress -->
## Practice by difficulty

### 🟢 Easy (2)

- [Valid Anagram](../05-strings/02-valid-anagram/README.md)
- [Isomorphic Strings](../05-strings/03-isomorphic-strings/README.md)

### 🟡 Medium (2)

- [Reverse Words in a String](../05-strings/01-reverse-words/README.md)
- [Longest Palindromic Substring](../05-strings/04-longest-palindromic-substring/README.md)
<!-- /progress -->
