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

vector<int> mergeK(const vector<vector<int>>& lists) {
    using Item = array<int, 3>;  // value, list, index
    priority_queue<Item, vector<Item>, greater<Item>> pq;
    for (int i = 0; i < (int)lists.size(); i++)
        if (!lists[i].empty()) pq.push({lists[i][0], i, 0});
    vector<int> out;
    while (!pq.empty()) {
        auto [x, i, j] = pq.top();
        pq.pop();
        out.push_back(x);
        if (j + 1 < (int)lists[i].size()) pq.push({lists[i][j + 1], i, j + 1});
    }
    return out;
}

int main() {
    assert((mergeK({{1, 4, 5}, {}, {1, 3}, {2, 6}}) == vector<int>{1, 1, 2, 3, 4, 5, 6}));
    cout << "ok\n";
    return 0;
}
