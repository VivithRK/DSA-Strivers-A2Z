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

bool safeFrom(int u, const vector<vector<int>>& adj, vector<int>& state) {
    if (state[u]) return state[u] == 2;
    state[u] = 1;
    for (int v : adj[u])
        if (!safeFrom(v, adj, state)) return false;
    state[u] = 2;
    return true;
}

vector<int> safeNodes(const vector<vector<int>>& adj) {
    vector<int> state(adj.size()), out;
    for (int u = 0; u < (int)adj.size(); u++)
        if (safeFrom(u, adj, state)) out.push_back(u);
    return out;
}

int main() {
    assert((safeNodes({{1, 2}, {2, 3}, {5}, {0}, {5}, {}, {}}) == vector<int>{2, 4, 5, 6}));
    cout << "ok\n";
    return 0;
}
