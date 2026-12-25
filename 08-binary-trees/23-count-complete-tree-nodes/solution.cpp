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

int countNodes(Node* root) {
    int l = 0, r = 0;
    for (Node* n = root; n; n = n->left) l++;
    for (Node* n = root; n; n = n->right) r++;
    return l == r ? (1 << l) - 1 : 1 + countNodes(root->left) + countNodes(root->right);
}

int main() {
    Node d{4}, e{5}, f{6}, b{2, &d, &e}, c{3, &f}, a{1, &b, &c};
    assert(countNodes(&a) == 6 && countNodes(&b) == 3 && countNodes(nullptr) == 0);
    cout << "ok\n";
    return 0;
}
