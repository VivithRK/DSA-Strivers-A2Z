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

struct Queens {
    int n;
    vector<int> cur;
    vector<char> col, d1, d2;
    vector<vector<int>> out;

    explicit Queens(int n) : n(n), col(n), d1(2 * n), d2(2 * n) { place(0); }

    void place(int r) {
        if (r == n) return out.push_back(cur);
        for (int c = 0; c < n; c++) {
            if (col[c] || d1[r + c] || d2[r - c + n]) continue;
            col[c] = d1[r + c] = d2[r - c + n] = 1;
            cur.push_back(c);
            place(r + 1);
            cur.pop_back();
            col[c] = d1[r + c] = d2[r - c + n] = 0;
        }
    }
};

int main() {
    assert((Queens(4).out == vector<vector<int>>{{1, 3, 0, 2}, {2, 0, 3, 1}}));
    assert(Queens(6).out.size() == 4);
    cout << "ok\n";
    return 0;
}
