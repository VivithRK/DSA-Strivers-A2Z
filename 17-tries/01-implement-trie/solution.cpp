#include <algorithm>
#include <array>
#include <cassert>
#include <climits>
#include <cmath>
#include <cstdlib>
#include <deque>
#include <functional>
#include <iostream>
#include <list>
#include <map>
#include <numeric>
#include <queue>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>
using namespace std;

class Trie {
    struct Node {
        array<int, 26> next{};
        bool end = false;
    };
    vector<Node> t{Node{}};

    int walk(const string& s) const {
        int n = 0;
        for (char c : s)
            if (!(n = t[n].next[c - 'a'])) return -1;
        return n;
    }
public:
    void insert(const string& s) {
        int n = 0;
        for (char c : s) {
            if (!t[n].next[c - 'a']) {
                t[n].next[c - 'a'] = (int)t.size();
                t.push_back(Node{});
            }
            n = t[n].next[c - 'a'];
        }
        t[n].end = true;
    }
    bool search(const string& s) const { int n = walk(s); return n >= 0 && t[n].end; }
    bool startsWith(const string& s) const { return walk(s) >= 0; }
};

int main() {
    Trie t;
    t.insert("apple");
    assert(t.search("apple") && !t.search("app") && t.startsWith("app") && !t.startsWith("b"));
    cout << "ok\n";
    return 0;
}
