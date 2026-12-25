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

string alienOrder(const vector<string>& words) {
    map<char, set<char>> next;
    map<char, int> indeg;
    for (auto& w : words)
        for (char c : w) indeg[c];
    for (size_t i = 1; i < words.size(); i++) {
        const string &a = words[i - 1], &b = words[i];
        size_t k = 0;
        while (k < a.size() && k < b.size() && a[k] == b[k]) k++;
        if (k == b.size() && a.size() > b.size()) return "";
        if (k < a.size() && k < b.size() && next[a[k]].insert(b[k]).second) indeg[b[k]]++;
    }
    string order;
    for (auto [c, d] : indeg)
        if (!d) order += c;
    for (size_t i = 0; i < order.size(); i++)
        for (char c : next[order[i]])
            if (--indeg[c] == 0) order += c;
    return order.size() == indeg.size() ? order : "";
}

int main() {
    assert(alienOrder({"baa", "abcd", "abca", "cab", "cad"}) == "bdac");
    assert(alienOrder({"ab", "a"}).empty() && alienOrder({"a", "b", "a"}).empty());
    cout << "ok\n";
    return 0;
}
