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

Node* lcaBST(Node* n, int p, int q) {
    while (true) {
        if (max(p, q) < n->val) n = n->left;
        else if (min(p, q) > n->val) n = n->right;
        else return n;
    }
}

int main() {
    Node d{0}, e{4}, b{2, &d, &e}, c{8}, a{6, &b, &c};
    assert(lcaBST(&a, 0, 4) == &b && lcaBST(&a, 2, 8) == &a && lcaBST(&a, 2, 4) == &b);
    cout << "ok\n";
    return 0;
}
