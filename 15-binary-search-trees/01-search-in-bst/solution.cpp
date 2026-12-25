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

Node* search(Node* n, int x) {
    while (n && n->val != x) n = x < n->val ? n->left : n->right;
    return n;
}

int main() {
    Node b{2}, c{7}, a{4, &b, &c};
    assert(search(&a, 7) == &c && !search(&a, 5));
    cout << "ok\n";
    return 0;
}
