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

int swim(const vector<vector<int>>& g) {
    int n = (int)g.size(), level = 0;
    vector<vector<char>> seen(n, vector<char>(n));
    using Item = array<int, 3>;
    priority_queue<Item, vector<Item>, greater<Item>> pq;
    pq.push({g[0][0], 0, 0});
    seen[0][0] = 1;
    const int d[] = {0, 1, 0, -1, 0};
    while (true) {
        auto [h, r, c] = pq.top();
        pq.pop();
        level = max(level, h);
        if (r == n - 1 && c == n - 1) return level;
        for (int k = 0; k < 4; k++) {
            int x = r + d[k], y = c + d[k + 1];
            if (x < 0 || y < 0 || x >= n || y >= n || seen[x][y]) continue;
            seen[x][y] = 1;
            pq.push({g[x][y], x, y});
        }
    }
}

int main() {
    assert(swim({{0, 2}, {1, 3}}) == 3 && swim({{0, 1, 2}, {8, 7, 3}, {6, 5, 4}}) == 4);
    cout << "ok\n";
    return 0;
}
