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

vector<vector<int>> zigzag(Node* root) {
    vector<vector<int>> out;
    vector<Node*> level;
    if (root) level.push_back(root);
    while (!level.empty()) {
        vector<int> vals;
        vector<Node*> next;
        for (Node* n : level) {
            vals.push_back(n->val);
            if (n->left) next.push_back(n->left);
            if (n->right) next.push_back(n->right);
        }
        if (out.size() % 2) reverse(vals.begin(), vals.end());
        out.push_back(vals);
        level = next;
    }
    return out;
}

int main() {
    Node d{7}, b{9}, c{20, &d}, a{3, &b, &c};
    assert((zigzag(&a) == vector<vector<int>>{{3}, {20, 9}, {7}}));
    cout << "ok\n";
    return 0;
}
