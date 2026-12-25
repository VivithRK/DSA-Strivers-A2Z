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

int kthSmallest(Node* n, int k) {
    stack<Node*> st;
    while (true) {
        for (; n; n = n->left) st.push(n);
        n = st.top();
        st.pop();
        if (--k == 0) return n->val;
        n = n->right;
    }
}

int main() {
    Node d{2}, b{1, nullptr, &d}, c{4}, a{3, &b, &c};
    for (int k = 1; k <= 4; k++) assert(kthSmallest(&a, k) == k);
    cout << "ok\n";
    return 0;
}
