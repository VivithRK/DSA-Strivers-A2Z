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

int orangesRotting(vector<vector<int>> g) {
    int R = (int)g.size(), C = (int)g[0].size(), fresh = 0, time = 0;
    vector<pair<int, int>> cur;
    for (int r = 0; r < R; r++)
        for (int c = 0; c < C; c++) {
            if (g[r][c] == 2) cur.push_back({r, c});
            fresh += g[r][c] == 1;
        }
    while (fresh && !cur.empty()) {
        vector<pair<int, int>> next;
        const int d[] = {0, 1, 0, -1, 0};
        for (auto [r, c] : cur)
            for (int k = 0; k < 4; k++) {
                int x = r + d[k], y = c + d[k + 1];
                if (x < 0 || y < 0 || x >= R || y >= C || g[x][y] != 1) continue;
                g[x][y] = 2, fresh--;
                next.push_back({x, y});
            }
        cur = next;
        time++;
    }
    return fresh ? -1 : time;
}

int main() {
    assert(orangesRotting({{2, 1, 1}, {1, 1, 0}, {0, 1, 1}}) == 4);
    assert(orangesRotting({{2, 0, 1}}) == -1 && orangesRotting({{0}}) == 0);
    cout << "ok\n";
    return 0;
}
