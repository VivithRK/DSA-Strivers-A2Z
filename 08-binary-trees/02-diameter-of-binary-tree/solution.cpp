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

int height(Node* n, int& best) {
    if (!n) return 0;
    int l = height(n->left, best), r = height(n->right, best);
    best = max(best, l + r);
    return 1 + max(l, r);
}

int diameter(Node* root) {
    int best = 0;
    height(root, best);
    return best;
}

int main() {
    Node d{4}, e{5}, b{2, &d, &e}, c{3}, a{1, &b, &c};
    assert(diameter(&a) == 3);
    assert(diameter(nullptr) == 0);
    cout << "ok\n";
    return 0;
}
