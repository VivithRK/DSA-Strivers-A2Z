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

vector<int> dagShortest(const vector<vector<pair<int, int>>>& adj) {
    int n = (int)adj.size();
    vector<int> indeg(n), order, dist(n, -1);
    for (auto& es : adj)
        for (auto& e : es) indeg[e.first]++;
    for (int u = 0; u < n; u++)
        if (!indeg[u]) order.push_back(u);
    dist[0] = 0;
    for (size_t i = 0; i < order.size(); i++) {
        int u = order[i];
        for (auto [v, w] : adj[u]) {
            if (dist[u] >= 0 && (dist[v] < 0 || dist[u] + w < dist[v])) dist[v] = dist[u] + w;
            if (--indeg[v] == 0) order.push_back(v);
        }
    }
    return dist;
}

int main() {
    assert((dagShortest({{{1, 2}, {2, 7}}, {{2, 3}}, {}, {{2, 1}}}) == vector<int>{0, 2, 5, -1}));
    cout << "ok\n";
    return 0;
}
