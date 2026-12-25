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

bool hasCycle(const vector<vector<int>>& adj) {
    vector<char> seen(adj.size());
    for (int s = 0; s < (int)adj.size(); s++) {
        if (seen[s]) continue;
        seen[s] = 1;
        vector<pair<int, int>> st{{s, -1}};
        while (!st.empty()) {
            auto [u, parent] = st.back();
            st.pop_back();
            for (int v : adj[u]) {
                if (v == parent) continue;
                if (seen[v]) return true;
                seen[v] = 1;
                st.push_back({v, u});
            }
        }
    }
    return false;
}

int main() {
    assert(hasCycle({{}, {2, 3}, {1, 3}, {1, 2}}) && !hasCycle({{1}, {0, 2}, {1}}));
    cout << "ok\n";
    return 0;
}
