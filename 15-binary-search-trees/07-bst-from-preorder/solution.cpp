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

Node* build(const vector<int>& pre, size_t& i, long long limit = LLONG_MAX) {
    if (i == pre.size() || pre[i] > limit) return nullptr;
    Node* n = new Node{pre[i++]};
    n->left = build(pre, i, n->val);
    n->right = build(pre, i, limit);
    return n;
}

int main() {
    size_t i = 0;
    Node* r = build({8, 5, 1, 7, 10, 12}, i);
    assert(r->left->right->val == 7 && r->right->right->val == 12 && !r->right->left);
    cout << "ok\n";
    return 0;
}
