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

int maxDepth(Node* n) {
    return n ? 1 + max(maxDepth(n->left), maxDepth(n->right)) : 0;
}

int main() {
    Node c{3}, b{2, &c}, a{1, &b};
    assert(maxDepth(&a) == 3 && maxDepth(nullptr) == 0);
    cout << "ok\n";
    return 0;
}
