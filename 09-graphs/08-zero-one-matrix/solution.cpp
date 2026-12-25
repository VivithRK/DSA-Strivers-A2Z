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

vector<vector<int>> nearestZero(const vector<vector<int>>& g) {
    int R = (int)g.size(), C = (int)g[0].size();
    vector<vector<int>> dist(R, vector<int>(C, -1));
    queue<pair<int, int>> q;
    for (int r = 0; r < R; r++)
        for (int c = 0; c < C; c++)
            if (!g[r][c]) dist[r][c] = 0, q.push({r, c});
    const int d[] = {0, 1, 0, -1, 0};
    while (!q.empty()) {
        auto [r, c] = q.front();
        q.pop();
        for (int k = 0; k < 4; k++) {
            int x = r + d[k], y = c + d[k + 1];
            if (x < 0 || y < 0 || x >= R || y >= C || dist[x][y] >= 0) continue;
            dist[x][y] = dist[r][c] + 1;
            q.push({x, y});
        }
    }
    return dist;
}

int main() {
    assert((nearestZero({{0, 0, 0}, {0, 1, 0}, {1, 1, 1}}) == vector<vector<int>>{{0, 0, 0}, {0, 1, 0}, {1, 2, 1}}));
    cout << "ok\n";
    return 0;
}
