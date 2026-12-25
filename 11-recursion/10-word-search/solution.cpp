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

bool trace(vector<string>& g, const string& w, size_t k, int r, int c) {
    if (k == w.size()) return true;
    if (r < 0 || c < 0 || r >= (int)g.size() || c >= (int)g[0].size() || g[r][c] != w[k]) return false;
    char saved = g[r][c];
    g[r][c] = '#';
    bool ok = trace(g, w, k + 1, r + 1, c) || trace(g, w, k + 1, r - 1, c) ||
              trace(g, w, k + 1, r, c + 1) || trace(g, w, k + 1, r, c - 1);
    g[r][c] = saved;
    return ok;
}

bool wordExists(vector<string> g, const string& w) {
    for (int r = 0; r < (int)g.size(); r++)
        for (int c = 0; c < (int)g[0].size(); c++)
            if (trace(g, w, 0, r, c)) return true;
    return false;
}

int main() {
    assert(wordExists({"ABCE", "SFCS", "ADEE"}, "ABCCED"));
    assert(!wordExists({"ABCE", "SFCS", "ADEE"}, "ABCB"));
    cout << "ok\n";
    return 0;
}
