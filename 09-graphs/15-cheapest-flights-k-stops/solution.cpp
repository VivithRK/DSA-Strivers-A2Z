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

int cheapest(int n, const vector<array<int, 3>>& flights, int src, int dst, int k) {
    const int INF = 1e9;
    vector<int> cost(n, INF);
    cost[src] = 0;
    for (int i = 0; i <= k; i++) {
        vector<int> next = cost;
        for (auto& [u, v, w] : flights)
            if (cost[u] < INF) next[v] = min(next[v], cost[u] + w);
        cost = next;
    }
    return cost[dst] == INF ? -1 : cost[dst];
}

int main() {
    vector<array<int, 3>> f{{0, 1, 100}, {1, 2, 100}, {0, 2, 500}};
    assert(cheapest(3, f, 0, 2, 1) == 200 && cheapest(3, f, 0, 2, 0) == 500 && cheapest(3, f, 2, 0, 1) == -1);
    cout << "ok\n";
    return 0;
}
