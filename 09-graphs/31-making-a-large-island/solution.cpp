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

int labelIsland(vector<vector<int>>& g, int r, int c, int id) {
    int n = (int)g.size();
    if (r < 0 || c < 0 || r >= n || c >= n || g[r][c] != 1) return 0;
    g[r][c] = id;
    return 1 + labelIsland(g, r + 1, c, id) + labelIsland(g, r - 1, c, id) +
           labelIsland(g, r, c + 1, id) + labelIsland(g, r, c - 1, id);
}

int largestIsland(vector<vector<int>> g) {
    int n = (int)g.size(), best = 0;
    vector<int> size{0, 0};
    for (int r = 0; r < n; r++)
        for (int c = 0; c < n; c++)
            if (g[r][c] == 1) {
                size.push_back(labelIsland(g, r, c, (int)size.size()));
                best = max(best, size.back());
            }
    const int d[] = {0, 1, 0, -1, 0};
    for (int r = 0; r < n; r++)
        for (int c = 0; c < n; c++) {
            if (g[r][c]) continue;
            set<int> near;
            for (int k = 0; k < 4; k++) {
                int x = r + d[k], y = c + d[k + 1];
                if (x >= 0 && y >= 0 && x < n && y < n) near.insert(g[x][y]);
            }
            int total = 1;
            for (int id : near) total += size[id];
            best = max(best, total);
        }
    return best;
}

int main() {
    assert(largestIsland({{1, 0}, {0, 1}}) == 3 && largestIsland({{1, 1}, {1, 1}}) == 4 && largestIsland({{0}}) == 1);
    cout << "ok\n";
    return 0;
}
