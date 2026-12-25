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

int gain(Node* n, int& best) {
    if (!n) return 0;
    int l = max(0, gain(n->left, best)), r = max(0, gain(n->right, best));
    best = max(best, n->val + l + r);
    return n->val + max(l, r);
}

int maxPathSum(Node* root) {
    int best = INT_MIN;
    gain(root, best);
    return best;
}

int main() {
    Node e{7}, d{15}, c{20, &d, &e}, b{9}, a{-10, &b, &c}, z{-3};
    assert(maxPathSum(&a) == 42 && maxPathSum(&z) == -3);
    cout << "ok\n";
    return 0;
}
