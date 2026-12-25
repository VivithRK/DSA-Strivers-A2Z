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

void link(Node* n, Node* parent, unordered_map<Node*, Node*>& up) {
    if (!n) return;
    up[n] = parent;
    link(n->left, n, up);
    link(n->right, n, up);
}

vector<int> distanceK(Node* root, Node* target, int k) {
    unordered_map<Node*, Node*> up;
    link(root, nullptr, up);
    set<Node*> seen{nullptr, target};
    vector<Node*> cur{target};
    while (k--) {
        vector<Node*> next;
        for (Node* n : cur)
            for (Node* m : {n->left, n->right, up[n]})
                if (seen.insert(m).second) next.push_back(m);
        cur = next;
    }
    vector<int> out;
    for (Node* n : cur) out.push_back(n->val);
    sort(out.begin(), out.end());
    return out;
}

int main() {
    Node d{6}, e{2}, b{5, &d, &e}, c{1}, a{3, &b, &c};
    assert((distanceK(&a, &b, 1) == vector<int>{2, 3, 6}) && (distanceK(&a, &b, 2) == vector<int>{1}));
    cout << "ok\n";
    return 0;
}
