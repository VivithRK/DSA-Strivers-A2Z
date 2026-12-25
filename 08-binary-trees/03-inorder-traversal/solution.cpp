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

vector<int> inorder(Node* n) {
    vector<int> out;
    stack<Node*> st;
    while (n || !st.empty()) {
        for (; n; n = n->left) st.push(n);
        n = st.top();
        st.pop();
        out.push_back(n->val);
        n = n->right;
    }
    return out;
}

int main() {
    Node c{3}, b{2, &c}, a{1, nullptr, &b};
    assert((inorder(&a) == vector<int>{1, 3, 2}));
    cout << "ok\n";
    return 0;
}
