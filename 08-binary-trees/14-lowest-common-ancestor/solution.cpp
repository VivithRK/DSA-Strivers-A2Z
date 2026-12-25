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

Node* lca(Node* n, Node* p, Node* q) {
    if (!n || n == p || n == q) return n;
    Node *l = lca(n->left, p, q), *r = lca(n->right, p, q);
    return l && r ? n : l ? l : r;
}

int main() {
    Node d{4}, e{5}, b{2, &d, &e}, c{3}, a{1, &b, &c};
    assert(lca(&a, &d, &e) == &b && lca(&a, &d, &c) == &a && lca(&a, &b, &e) == &b);
    cout << "ok\n";
    return 0;
}
