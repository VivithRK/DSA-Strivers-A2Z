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

struct Info { int size; long long lo, hi; };

Info scanBST(Node* n, int& best) {
    if (!n) return {0, LLONG_MAX, LLONG_MIN};
    Info l = scanBST(n->left, best), r = scanBST(n->right, best);
    if (l.hi < n->val && n->val < r.lo) {
        int size = l.size + r.size + 1;
        best = max(best, size);
        return {size, min<long long>(l.lo, n->val), max<long long>(r.hi, n->val)};
    }
    return {0, LLONG_MIN, LLONG_MAX};
}

int largestBST(Node* root) {
    int best = 0;
    scanBST(root, best);
    return best;
}

int main() {
    Node d{1}, e{8}, b{5, &d, &e}, f{7}, c{15, nullptr, &f}, a{10, &b, &c};
    assert(largestBST(&a) == 3);
    cout << "ok\n";
    return 0;
}
