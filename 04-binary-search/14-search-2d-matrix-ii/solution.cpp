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

bool staircase(const vector<vector<int>>& m, int t) {
    int r = 0, c = (int)m[0].size() - 1;
    while (r < (int)m.size() && c >= 0) {
        if (m[r][c] == t) return true;
        if (m[r][c] > t) c--;
        else r++;
    }
    return false;
}

int main() {
    assert(staircase({{1, 4, 7}, {2, 5, 8}, {3, 6, 9}}, 6) && !staircase({{1, 4}, {2, 5}}, 3));
    cout << "ok\n";
    return 0;
}
