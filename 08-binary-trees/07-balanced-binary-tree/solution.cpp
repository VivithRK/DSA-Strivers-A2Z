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

int check(Node* n) {
    if (!n) return 0;
    int l = check(n->left), r = check(n->right);
    return l < 0 || r < 0 || abs(l - r) > 1 ? -1 : 1 + max(l, r);
}

bool isBalanced(Node* root) {
    return check(root) >= 0;
}

int main() {
    Node c{3}, b{2, &c}, a{1, &b}, d{4, &c, &a};
    assert(isBalanced(&b) && !isBalanced(&a) && !isBalanced(&d));
    cout << "ok\n";
    return 0;
}
