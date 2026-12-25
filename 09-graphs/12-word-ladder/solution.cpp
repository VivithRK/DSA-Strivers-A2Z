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

int ladderLength(const string& begin, const string& end, const vector<string>& words) {
    unordered_set<string> left(words.begin(), words.end());
    queue<pair<string, int>> q;
    q.push({begin, 1});
    left.erase(begin);
    while (!q.empty()) {
        auto [w, steps] = q.front();
        q.pop();
        if (w == end) return steps;
        for (char& c : w) {
            char saved = c;
            for (c = 'a'; c <= 'z'; c++)
                if (left.erase(w)) q.push({w, steps + 1});
            c = saved;
        }
    }
    return 0;
}

int main() {
    assert(ladderLength("hit", "cog", {"hot", "dot", "dog", "lot", "log", "cog"}) == 5);
    assert(ladderLength("hit", "cog", {"hot", "dot"}) == 0);
    cout << "ok\n";
    return 0;
}
