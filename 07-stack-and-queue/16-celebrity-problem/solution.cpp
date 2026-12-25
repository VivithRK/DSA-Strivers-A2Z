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

int celebrity(const vector<vector<int>>& knows) {
    int n = (int)knows.size(), c = 0;
    for (int i = 1; i < n; i++)
        if (knows[c][i]) c = i;
    for (int i = 0; i < n; i++)
        if (i != c && (knows[c][i] || !knows[i][c])) return -1;
    return c;
}

int main() {
    assert(celebrity({{0, 1, 0}, {0, 0, 0}, {0, 1, 0}}) == 1 && celebrity({{0, 1}, {1, 0}}) == -1);
    cout << "ok\n";
    return 0;
}
