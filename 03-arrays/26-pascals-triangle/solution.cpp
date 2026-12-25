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

vector<vector<int>> pascal(int n) {
    vector<vector<int>> t;
    for (int r = 0; r < n; r++) {
        t.emplace_back(r + 1, 1);
        for (int c = 1; c < r; c++) t[r][c] = t[r - 1][c - 1] + t[r - 1][c];
    }
    return t;
}

int main() {
    assert((pascal(5).back() == vector<int>{1, 4, 6, 4, 1}) && pascal(1).size() == 1);
    cout << "ok\n";
    return 0;
}
