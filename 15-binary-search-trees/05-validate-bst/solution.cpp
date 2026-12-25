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

bool isBST(Node* n, long long lo = LLONG_MIN, long long hi = LLONG_MAX) {
    return !n || (lo < n->val && n->val < hi && isBST(n->left, lo, n->val) && isBST(n->right, n->val, hi));
}

int main() {
    Node x{6}, y{20}, r{15, &x, &y}, l{5}, a{10, &l, &r}, b{10, &l, &y};
    assert(!isBST(&a) && isBST(&b));
    cout << "ok\n";
    return 0;
}
