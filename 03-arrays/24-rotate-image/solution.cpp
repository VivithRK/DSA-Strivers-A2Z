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

void rotateImage(vector<vector<int>>& m) {
    for (size_t r = 0; r < m.size(); r++) {
        for (size_t c = 0; c < r; c++) swap(m[r][c], m[c][r]);
    }
    for (auto& row : m) reverse(row.begin(), row.end());
}

int main() {
    vector<vector<int>> m{{1, 2}, {3, 4}};
    rotateImage(m);
    assert((m == vector<vector<int>>{{3, 1}, {4, 2}}));
    cout << "ok\n";
    return 0;
}
