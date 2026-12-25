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

bool leaf(Node* n) { return !n->left && !n->right; }

void leaves(Node* n, vector<int>& out) {
    if (!n) return;
    if (leaf(n)) out.push_back(n->val);
    leaves(n->left, out);
    leaves(n->right, out);
}

vector<int> boundary(Node* root) {
    vector<int> out, right;
    if (!root) return out;
    if (!leaf(root)) out.push_back(root->val);
    for (Node* n = root->left; n && !leaf(n); n = n->left ? n->left : n->right) out.push_back(n->val);
    leaves(root, out);
    for (Node* n = root->right; n && !leaf(n); n = n->right ? n->right : n->left) right.push_back(n->val);
    out.insert(out.end(), right.rbegin(), right.rend());
    return out;
}

int main() {
    Node d{4}, e{5}, f{6}, b{2, &d, &e}, c{3, nullptr, &f}, a{1, &b, &c}, z{9};
    assert((boundary(&a) == vector<int>{1, 2, 4, 5, 6, 3}) && (boundary(&z) == vector<int>{9}));
    cout << "ok\n";
    return 0;
}
