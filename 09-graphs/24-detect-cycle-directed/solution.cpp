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

bool cycleFrom(int u, const vector<vector<int>>& adj, vector<int>& state) {
    state[u] = 1;
    for (int v : adj[u])
        if (state[v] == 1 || (!state[v] && cycleFrom(v, adj, state))) return true;
    state[u] = 2;
    return false;
}

bool hasDirectedCycle(const vector<vector<int>>& adj) {
    vector<int> state(adj.size());
    for (int u = 0; u < (int)adj.size(); u++)
        if (!state[u] && cycleFrom(u, adj, state)) return true;
    return false;
}

int main() {
    assert(hasDirectedCycle({{1}, {2}, {0}}) && !hasDirectedCycle({{1, 2}, {2}, {}}));
    cout << "ok\n";
    return 0;
}
