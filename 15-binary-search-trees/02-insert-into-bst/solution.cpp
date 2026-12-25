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

Node* insert(Node* n, int x) {
    if (!n) return new Node{x};
    Node*& side = x < n->val ? n->left : n->right;
    side = insert(side, x);
    return n;
}

int main() {
    Node* r = nullptr;
    for (int x : {4, 2, 7, 5}) r = insert(r, x);
    assert(r->left->val == 2 && r->right->left->val == 5);
    cout << "ok\n";
    return 0;
}
