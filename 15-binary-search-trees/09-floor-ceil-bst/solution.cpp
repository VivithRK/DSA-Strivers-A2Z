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

pair<int, int> floorCeil(Node* n, int x) {
    int lo = -1, hi = -1;
    while (n) {
        if (n->val == x) return {x, x};
        if (n->val < x) lo = n->val, n = n->right;
        else hi = n->val, n = n->left;
    }
    return {lo, hi};
}

int main() {
    Node b{4}, c{12}, a{8, &b, &c};
    assert((floorCeil(&a, 9) == pair<int, int>{8, 12}) && (floorCeil(&a, 2) == pair<int, int>{-1, 4}));
    cout << "ok\n";
    return 0;
}
