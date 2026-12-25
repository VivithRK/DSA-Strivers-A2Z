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

### 🟢 Easy (8)

- [Valid Anagram](../05-strings/02-valid-anagram/README.md)
- [Isomorphic Strings](../05-strings/03-isomorphic-strings/README.md)
- [Longest Common Prefix](../05-strings/05-longest-common-prefix/README.md)
- [Rotate String](../05-strings/06-rotate-string/README.md)
- [Roman to Integer](../05-strings/07-roman-to-integer/README.md)
- [Remove Outermost Parentheses](../05-strings/11-remove-outer-parentheses/README.md)
- [Largest Odd Number in a String](../05-strings/12-largest-odd-number/README.md)
- [Maximum Nesting Depth](../05-strings/13-maximum-nesting-depth/README.md)

### 🟡 Medium (8)

- [Reverse Words in a String](../05-strings/01-reverse-words/README.md)
- [Longest Palindromic Substring](../05-strings/04-longest-palindromic-substring/README.md)
- [String to Integer (atoi)](../05-strings/08-string-to-integer/README.md)
- [Sort Characters by Frequency](../05-strings/09-frequency-sort/README.md)
- [Group Anagrams](../05-strings/10-group-anagrams/README.md)
- [Sum of Beauty of All Substrings](../05-strings/14-sum-of-beauty/README.md)
- [Count and Say](../18-advanced-strings/05-count-and-say/README.md)
- [Minimum Bracket Reversals](../18-advanced-strings/07-minimum-bracket-reversals/README.md)

### 🔴 Hard (5)

- [KMP Pattern Search](../18-advanced-strings/01-kmp-search/README.md)
- [Z-Function](../18-advanced-strings/02-z-function/README.md)
- [Rabin-Karp Search](../18-advanced-strings/03-rabin-karp/README.md)
- [Shortest Palindrome](../18-advanced-strings/04-shortest-palindrome/README.md)
- [Longest Happy Prefix](../18-advanced-strings/06-longest-happy-prefix/README.md)
<!-- /progress -->
