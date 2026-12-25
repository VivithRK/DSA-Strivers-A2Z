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

vector<int> morris(Node* n) {
    vector<int> out;
    while (n) {
        if (n->left) {
            Node* p = n->left;
            while (p->right && p->right != n) p = p->right;
            if (!p->right) {
                p->right = n;
                n = n->left;
                continue;
            }
            p->right = nullptr;
        }
        out.push_back(n->val);
        n = n->right;
    }
    return out;
}

int main() {
    Node d{1}, e{3}, b{2, &d, &e}, c{5}, a{4, &b, &c};
    assert((morris(&a) == vector<int>{1, 2, 3, 4, 5}) && !e.right);
    cout << "ok\n";
    return 0;
}
