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

int maxWidth(Node* root) {
    vector<pair<Node*, unsigned long long>> level;
    if (root) level.push_back({root, 0});
    unsigned long long best = 0;
    while (!level.empty()) {
        auto first = level[0].second;
        best = max(best, level.back().second - first + 1);
        vector<pair<Node*, unsigned long long>> next;
        for (auto [n, i] : level) {
            if (n->left) next.push_back({n->left, 2 * (i - first)});
            if (n->right) next.push_back({n->right, 2 * (i - first) + 1});
        }
        level = next;
    }
    return (int)best;
}

int main() {
    Node d{5}, e{9}, b{3, &d}, c{2, nullptr, &e}, a{1, &b, &c};
    assert(maxWidth(&a) == 4);
    cout << "ok\n";
    return 0;
}
