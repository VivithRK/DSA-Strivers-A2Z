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

Node* build(const vector<int>& pre, unordered_map<int, int>& pos, size_t& i, int lo, int hi) {
    if (lo > hi) return nullptr;
    Node* n = new Node{pre[i++]};
    int m = pos[n->val];
    n->left = build(pre, pos, i, lo, m - 1);
    n->right = build(pre, pos, i, m + 1, hi);
    return n;
}

Node* buildTree(const vector<int>& pre, const vector<int>& in) {
    unordered_map<int, int> pos;
    for (int i = 0; i < (int)in.size(); i++) pos[in[i]] = i;
    size_t i = 0;
    return build(pre, pos, i, 0, (int)in.size() - 1);
}

int main() {
    Node* r = buildTree({3, 9, 20, 15, 7}, {9, 3, 15, 20, 7});
    assert(r->val == 3 && r->left->val == 9 && !r->left->right);
    assert(r->right->left->val == 15 && r->right->right->val == 7);
    cout << "ok\n";
    return 0;
}
