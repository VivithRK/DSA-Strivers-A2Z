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

struct Node {
    int val;
    Node *left = nullptr, *right = nullptr;
};

void collect(Node* n, int row, int col, vector<array<int, 3>>& v) {
    if (!n) return;
    v.push_back({col, row, n->val});
    collect(n->left, row + 1, col - 1, v);
    collect(n->right, row + 1, col + 1, v);
}

vector<vector<int>> verticalOrder(Node* root) {
    vector<array<int, 3>> v;
    collect(root, 0, 0, v);
    sort(v.begin(), v.end());
    vector<vector<int>> out;
    for (size_t i = 0; i < v.size(); i++) {
        if (i == 0 || v[i][0] != v[i - 1][0]) out.emplace_back();
        out.back().push_back(v[i][2]);
    }
    return out;
}

int main() {
    Node e{7}, d{15}, c{20, &d, &e}, b{9}, a{3, &b, &c};
    assert((verticalOrder(&a) == vector<vector<int>>{{9}, {3, 15}, {20}, {7}}));
    cout << "ok\n";
    return 0;
}
