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

int shortestPath(vector<vector<int>> g) {
    int n = (int)g.size();
    if (g[0][0]) return -1;
    queue<array<int, 3>> q;
    q.push({0, 0, 1});
    g[0][0] = 1;
    while (!q.empty()) {
        auto [r, c, d] = q.front();
        q.pop();
        if (r == n - 1 && c == n - 1) return d;
        for (int x = max(0, r - 1); x <= min(n - 1, r + 1); x++)
            for (int y = max(0, c - 1); y <= min(n - 1, c + 1); y++)
                if (!g[x][y]) g[x][y] = 1, q.push({x, y, d + 1});
    }
    return -1;
}

int main() {
    assert(shortestPath({{0, 0, 0}, {1, 1, 0}, {1, 1, 0}}) == 4 && shortestPath({{1}}) == -1);
    cout << "ok\n";
    return 0;
}
