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

vector<int> bfs(const vector<vector<int>>& adj) {
    vector<int> order{0};
    vector<char> seen(adj.size());
    seen[0] = 1;
    for (size_t i = 0; i < order.size(); i++)
        for (int v : adj[order[i]])
            if (!seen[v]) seen[v] = 1, order.push_back(v);
    return order;
}

void dfs(int u, const vector<vector<int>>& adj, vector<char>& seen, vector<int>& order) {
    seen[u] = 1;
    order.push_back(u);
    for (int v : adj[u])
        if (!seen[v]) dfs(v, adj, seen, order);
}

int main() {
    vector<vector<int>> g{{1, 2}, {0, 3}, {0}, {1}};
    vector<char> seen(4);
    vector<int> order;
    dfs(0, g, seen, order);
    assert((bfs(g) == vector<int>{0, 1, 2, 3}) && (order == vector<int>{0, 1, 3, 2}));
    cout << "ok\n";
    return 0;
}
