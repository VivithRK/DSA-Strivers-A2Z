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

void flatten(Node* n) {
    for (; n; n = n->right) {
        if (!n->left) continue;
        Node* p = n->left;
        while (p->right) p = p->right;
        p->right = n->right;
        n->right = n->left;
        n->left = nullptr;
    }
}

int main() {
    Node c{3}, d{4}, b{2, &c, &d}, e{5}, a{1, &b, &e};
    flatten(&a);
    int want = 1;
    for (Node* n = &a; n; n = n->right) assert(n->val == want++ && !n->left);
    assert(want == 6);
    cout << "ok\n";
    return 0;
}
