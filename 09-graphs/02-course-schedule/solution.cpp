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

vector<int> courseOrder(int n, const vector<vector<int>>& pre) {
    vector<vector<int>> adj(n);
    vector<int> indeg(n), order;
    for (auto& p : pre) adj[p[1]].push_back(p[0]), indeg[p[0]]++;
    for (int i = 0; i < n; i++)
        if (!indeg[i]) order.push_back(i);
    for (size_t i = 0; i < order.size(); i++)
        for (int v : adj[order[i]])
            if (--indeg[v] == 0) order.push_back(v);
    return (int)order.size() == n ? order : vector<int>{};
}

int main() {
    assert((courseOrder(3, {{1, 0}, {2, 1}}) == vector<int>{0, 1, 2}));
    assert(courseOrder(2, {{1, 0}, {0, 1}}).empty());
    cout << "ok\n";
    return 0;
}
