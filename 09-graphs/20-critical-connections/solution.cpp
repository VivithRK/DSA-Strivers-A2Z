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

struct Bridges {
    const vector<vector<int>>& adj;
    vector<int> tin, low;
    vector<pair<int, int>> out;
    int timer = 0;

    explicit Bridges(const vector<vector<int>>& adj) : adj(adj), tin(adj.size()), low(adj.size()) { dfs(0, -1); }

    void dfs(int u, int parent) {
        tin[u] = low[u] = ++timer;
        for (int v : adj[u]) {
            if (v == parent) continue;
            if (!tin[v]) {
                dfs(v, u);
                if (low[v] > tin[u]) out.push_back({u, v});
            }
            low[u] = min(low[u], low[v]);
        }
    }
};

int main() {
    vector<vector<int>> g{{1, 2}, {0, 2, 3}, {0, 1}, {1}};
    assert((Bridges(g).out == vector<pair<int, int>>{{1, 3}}));
    cout << "ok\n";
    return 0;
}
