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

vector<long long> dijkstra(const vector<vector<pair<int, int>>>& adj, int src) {
    vector<long long> dist(adj.size(), -1);
    using Item = pair<long long, int>;
    priority_queue<Item, vector<Item>, greater<Item>> pq;
    pq.push({dist[src] = 0, src});
    while (!pq.empty()) {
        auto [d, u] = pq.top();
        pq.pop();
        if (d > dist[u]) continue;
        for (auto [v, w] : adj[u])
            if (dist[v] < 0 || d + w < dist[v]) pq.push({dist[v] = d + w, v});
    }
    return dist;
}

int main() {
    vector<vector<pair<int, int>>> g{{{1, 4}, {2, 1}}, {}, {{1, 2}}, {}};
    assert((dijkstra(g, 0) == vector<long long>{0, 3, 1, -1}));
    cout << "ok\n";
    return 0;
}
