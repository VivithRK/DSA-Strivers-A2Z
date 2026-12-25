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

vector<long long> bellmanFord(int n, const vector<array<int, 3>>& edges, int src) {
    vector<long long> dist(n, LLONG_MAX);
    dist[src] = 0;
    for (int i = 0; i < n; i++) {
        bool changed = false;
        for (auto& [u, v, w] : edges)
            if (dist[u] != LLONG_MAX && dist[u] + w < dist[v]) dist[v] = dist[u] + w, changed = true;
        if (!changed) return dist;
    }
    return {};
}

int main() {
    assert((bellmanFord(3, {{0, 1, 5}, {1, 2, -2}, {0, 2, 4}}, 0) == vector<long long>{0, 5, 3}));
    assert(bellmanFord(2, {{0, 1, 1}, {1, 0, -2}}, 0).empty());
    cout << "ok\n";
    return 0;
}
