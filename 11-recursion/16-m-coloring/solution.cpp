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

bool colorFrom(int u, const vector<vector<int>>& adj, int m, vector<int>& color) {
    if (u == (int)adj.size()) return true;
    for (int c = 1; c <= m; c++) {
        bool ok = none_of(adj[u].begin(), adj[u].end(), [&](int v) { return color[v] == c; });
        if (!ok) continue;
        color[u] = c;
        if (colorFrom(u + 1, adj, m, color)) return true;
        color[u] = 0;
    }
    return false;
}

int main() {
    vector<vector<int>> g{{1, 2}, {0, 2}, {0, 1}};
    vector<int> a(3), b(3);
    assert(colorFrom(0, g, 3, a) && !colorFrom(0, g, 2, b));
    cout << "ok\n";
    return 0;
}
