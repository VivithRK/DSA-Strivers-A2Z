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

void visit(int u, const vector<vector<int>>& g, vector<char>& seen, vector<int>& order) {
    seen[u] = 1;
    for (int v : g[u])
        if (!seen[v]) visit(v, g, seen, order);
    order.push_back(u);
}

int countSCC(const vector<vector<int>>& adj) {
    int n = (int)adj.size(), count = 0;
    vector<vector<int>> rev(n);
    for (int u = 0; u < n; u++)
        for (int v : adj[u]) rev[v].push_back(u);
    vector<char> seen(n);
    vector<int> order, ignored;
    for (int u = 0; u < n; u++)
        if (!seen[u]) visit(u, adj, seen, order);
    seen.assign(n, 0);
    for (int i = n - 1; i >= 0; i--)
        if (!seen[order[i]]) visit(order[i], rev, seen, ignored), count++;
    return count;
}

int main() {
    assert(countSCC({{2, 3}, {0}, {1}, {4}, {}}) == 3);
    cout << "ok\n";
    return 0;
}
