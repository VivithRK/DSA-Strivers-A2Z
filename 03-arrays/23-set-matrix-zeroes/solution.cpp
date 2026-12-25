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

void setZeroes(vector<vector<int>>& m) {
    int R = (int)m.size(), C = (int)m[0].size();
    bool firstCol = false;
    for (int r = 0; r < R; r++) {
        firstCol |= m[r][0] == 0;
        for (int c = 1; c < C; c++)
            if (m[r][c] == 0) m[r][0] = m[0][c] = 0;
    }
    for (int r = R - 1; r >= 0; r--) {
        for (int c = C - 1; c > 0; c--)
            if (m[r][0] == 0 || m[0][c] == 0) m[r][c] = 0;
        if (firstCol) m[r][0] = 0;
    }
}

int main() {
    vector<vector<int>> m{{1, 1, 1}, {1, 0, 1}, {1, 1, 1}}, z{{0, 1}, {1, 1}};
    setZeroes(m), setZeroes(z);
    assert((m == vector<vector<int>>{{1, 0, 1}, {0, 0, 0}, {1, 0, 1}}));
    assert((z == vector<vector<int>>{{0, 0}, {0, 1}}));
    cout << "ok\n";
    return 0;
}
