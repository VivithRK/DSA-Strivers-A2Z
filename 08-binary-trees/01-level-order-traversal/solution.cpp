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

vector<vector<int>> levelOrder(Node* root) {
    vector<vector<int>> out;
    queue<Node*> q;
    if (root) q.push(root);
    while (!q.empty()) {
        out.emplace_back();
        for (int k = (int)q.size(); k > 0; k--) {
            Node* n = q.front();
            q.pop();
            out.back().push_back(n->val);
            if (n->left) q.push(n->left);
            if (n->right) q.push(n->right);
        }
    }
    return out;
}

int main() {
    Node d{7}, b{9}, c{20, &d}, a{3, &b, &c};
    assert((levelOrder(&a) == vector<vector<int>>{{3}, {9, 20}, {7}}));
    assert(levelOrder(nullptr).empty());
    cout << "ok\n";
    return 0;
}
