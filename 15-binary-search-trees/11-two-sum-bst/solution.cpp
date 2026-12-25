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

void collect(Node* n, vector<int>& v) {
    if (!n) return;
    collect(n->left, v);
    v.push_back(n->val);
    collect(n->right, v);
}

bool twoSumBST(Node* root, int k) {
    vector<int> v;
    collect(root, v);
    for (int l = 0, r = (int)v.size() - 1; l < r;) {
        if (v[l] + v[r] == k) return true;
        if (v[l] + v[r] < k) l++;
        else r--;
    }
    return false;
}

int main() {
    Node b{3}, c{8}, a{5, &b, &c};
    assert(twoSumBST(&a, 11) && !twoSumBST(&a, 10));
    cout << "ok\n";
    return 0;
}
