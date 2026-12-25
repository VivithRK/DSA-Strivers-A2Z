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

int countPaths(int n, const vector<array<int, 3>>& roads) {
    const int MOD = 1000000007;
    vector<vector<pair<int, int>>> adj(n);
    for (auto& [u, v, w] : roads) adj[u].push_back({v, w}), adj[v].push_back({u, w});
    vector<long long> dist(n, LLONG_MAX), ways(n);
    using Item = pair<long long, int>;
    priority_queue<Item, vector<Item>, greater<Item>> pq;
    pq.push({dist[0] = 0, 0});
    ways[0] = 1;
    while (!pq.empty()) {
        auto [d, u] = pq.top();
        pq.pop();
        if (d > dist[u]) continue;
        for (auto [v, w] : adj[u]) {
            if (d + w < dist[v]) {
                pq.push({dist[v] = d + w, v});
                ways[v] = ways[u];
            } else if (d + w == dist[v]) {
                ways[v] = (ways[v] + ways[u]) % MOD;
            }
        }
    }
    return (int)ways[n - 1];
}

int main() {
    assert(countPaths(4, {{0, 1, 1}, {0, 2, 1}, {1, 3, 1}, {2, 3, 1}, {0, 3, 2}}) == 3);
    cout << "ok\n";
    return 0;
}
