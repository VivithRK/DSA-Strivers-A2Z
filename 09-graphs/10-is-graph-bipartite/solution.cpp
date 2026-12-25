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

bool isBipartite(const vector<vector<int>>& adj) {
    vector<int> color(adj.size(), -1);
    for (int s = 0; s < (int)adj.size(); s++) {
        if (color[s] >= 0) continue;
        color[s] = 0;
        vector<int> st{s};
        while (!st.empty()) {
            int u = st.back();
            st.pop_back();
            for (int v : adj[u]) {
                if (color[v] == color[u]) return false;
                if (color[v] < 0) color[v] = 1 - color[u], st.push_back(v);
            }
        }
    }
    return true;
}

int main() {
    assert(isBipartite({{1, 3}, {0, 2}, {1, 3}, {0, 2}}) && !isBipartite({{1, 2}, {0, 2}, {0, 1}}));
    cout << "ok\n";
    return 0;
}
