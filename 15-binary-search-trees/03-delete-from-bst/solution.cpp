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

Node* erase(Node* n, int x) {
    if (!n) return n;
    if (x < n->val) n->left = erase(n->left, x);
    else if (x > n->val) n->right = erase(n->right, x);
    else if (!n->left) return n->right;
    else if (!n->right) return n->left;
    else {
        Node* s = n->right;
        while (s->left) s = s->left;
        n->val = s->val;
        n->right = erase(n->right, s->val);
    }
    return n;
}

int main() {
    Node d{6}, c{7, &d}, b{2}, a{4, &b, &c};
    Node* r = erase(&a, 4);
    assert(r->val == 6 && r->left == &b && r->right == &c && !c.left);
    cout << "ok\n";
    return 0;
}
