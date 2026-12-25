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

void view(Node* n, size_t depth, vector<int>& out) {
    if (!n) return;
    if (depth == out.size()) out.push_back(n->val);
    view(n->right, depth + 1, out);
    view(n->left, depth + 1, out);
}

vector<int> rightView(Node* root) {
    vector<int> out;
    view(root, 0, out);
    return out;
}

int main() {
    Node d{4}, b{2, &d}, c{3}, a{1, &b, &c};
    assert((rightView(&a) == vector<int>{1, 3, 4}));
    cout << "ok\n";
    return 0;
}
