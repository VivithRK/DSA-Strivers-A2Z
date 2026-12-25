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

class CountTrie {
    struct Node { map<char, Node> next; int pass = 0, end = 0; };
    Node root;

    void change(const string& s, int d) {
        Node* n = &root;
        for (char c : s) n = &n->next[c], n->pass += d;
        n->end += d;
    }
    const Node* walk(const string& s) const {
        const Node* n = &root;
        for (char c : s) {
            auto it = n->next.find(c);
            if (it == n->next.end()) return nullptr;
            n = &it->second;
        }
        return n;
    }
public:
    void insert(const string& s) { change(s, 1); }
    void erase(const string& s) { if (countWord(s)) change(s, -1); }
    int countWord(const string& s) const { auto n = walk(s); return n ? n->end : 0; }
    int countPrefix(const string& s) const { auto n = walk(s); return n ? n->pass : 0; }
};

int main() {
    CountTrie t;
    t.insert("app"), t.insert("app"), t.insert("apple");
    assert(t.countWord("app") == 2 && t.countPrefix("ap") == 3);
    t.erase("app"), t.erase("nothing");
    assert(t.countWord("app") == 1 && t.countPrefix("app") == 2);
    cout << "ok\n";
    return 0;
}
