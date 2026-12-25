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

int countIslands(vector<string> g) {
    int count = 0, R = (int)g.size(), C = R ? (int)g[0].size() : 0;
    for (int i = 0; i < R; i++)
        for (int j = 0; j < C; j++) {
            if (g[i][j] != '1') continue;
            count++;
            g[i][j] = '0';
            vector<pair<int, int>> st{{i, j}};
            while (!st.empty()) {
                auto [r, c] = st.back();
                st.pop_back();
                const int d[] = {0, 1, 0, -1, 0};
                for (int k = 0; k < 4; k++) {
                    int x = r + d[k], y = c + d[k + 1];
                    if (x < 0 || y < 0 || x >= R || y >= C || g[x][y] != '1') continue;
                    g[x][y] = '0';
                    st.push_back({x, y});
                }
            }
        }
    return count;
}

int main() {
    assert(countIslands({"11000", "11000", "00100", "00011"}) == 3);
    assert(countIslands({}) == 0);
    cout << "ok\n";
    return 0;
}
