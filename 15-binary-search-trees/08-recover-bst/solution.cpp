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

void scan(Node* n, Node*& prev, Node*& first, Node*& second) {
    if (!n) return;
    scan(n->left, prev, first, second);
    if (prev && prev->val > n->val) {
        if (!first) first = prev;
        second = n;
    }
    prev = n;
    scan(n->right, prev, first, second);
}

void recover(Node* root) {
    Node *prev = nullptr, *first = nullptr, *second = nullptr;
    scan(root, prev, first, second);
    if (first) swap(first->val, second->val);
}

int main() {
    Node b{1}, d{2}, c{4, &d}, a{3, &b, &c};
    recover(&a);
    assert(a.val == 2 && d.val == 3 && b.val == 1 && c.val == 4);
    cout << "ok\n";
    return 0;
}
