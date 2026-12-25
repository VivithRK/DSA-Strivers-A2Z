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

vector<int> topView(Node* root) {
    map<int, int> col;
    queue<pair<Node*, int>> q;
    q.push({root, 0});
    while (!q.empty()) {
        auto [n, c] = q.front();
        q.pop();
        if (!n) continue;
        col.emplace(c, n->val);
        q.push({n->left, c - 1});
        q.push({n->right, c + 1});
    }
    vector<int> out;
    for (auto& p : col) out.push_back(p.second);
    return out;
}

int main() {
    Node d{4}, b{2, nullptr, &d}, c{3}, a{1, &b, &c};
    assert((topView(&a) == vector<int>{2, 1, 3}));
    cout << "ok\n";
    return 0;
}
