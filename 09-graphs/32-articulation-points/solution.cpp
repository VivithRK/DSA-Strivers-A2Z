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

struct Articulation {
    const vector<vector<int>>& adj;
    vector<int> tin, low;
    set<int> cut;
    int timer = 0;

    explicit Articulation(const vector<vector<int>>& adj) : adj(adj), tin(adj.size()), low(adj.size()) { dfs(0, -1); }

    void dfs(int u, int parent) {
        tin[u] = low[u] = ++timer;
        int children = 0;
        for (int v : adj[u]) {
            if (v == parent) continue;
            if (tin[v]) {
                low[u] = min(low[u], tin[v]);
                continue;
            }
            children++;
            dfs(v, u);
            low[u] = min(low[u], low[v]);
            if (parent >= 0 && low[v] >= tin[u]) cut.insert(u);
        }
        if (parent < 0 && children > 1) cut.insert(u);
    }
};

int main() {
    vector<vector<int>> g{{1}, {0, 2, 3}, {1, 3}, {1, 2}}, h{{1, 2}, {0}, {0}};
    assert((Articulation(g).cut == set<int>{1}) && (Articulation(h).cut == set<int>{0}));
    cout << "ok\n";
    return 0;
}
