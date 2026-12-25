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

bool mirror(Node* a, Node* b) {
    if (!a || !b) return a == b;
    return a->val == b->val && mirror(a->left, b->right) && mirror(a->right, b->left);
}

bool isSymmetric(Node* root) {
    return mirror(root, root);
}

int main() {
    Node x{3}, l{2, &x}, r{2, nullptr, &x}, a{1, &l, &r}, b{1, &l, &l};
    assert(isSymmetric(&a) && !isSymmetric(&b));
    cout << "ok\n";
    return 0;
}
