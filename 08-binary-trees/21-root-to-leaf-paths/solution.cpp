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

void paths(Node* n, vector<int>& cur, vector<vector<int>>& out) {
    if (!n) return;
    cur.push_back(n->val);
    if (!n->left && !n->right) out.push_back(cur);
    paths(n->left, cur, out);
    paths(n->right, cur, out);
    cur.pop_back();
}

int main() {
    Node d{5}, b{2, nullptr, &d}, c{3}, a{1, &b, &c};
    vector<int> cur;
    vector<vector<int>> out;
    paths(&a, cur, out);
    assert((out == vector<vector<int>>{{1, 2, 5}, {1, 3}}));
    cout << "ok\n";
    return 0;
}
