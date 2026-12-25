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

vector<int> postorder(Node* root) {
    vector<int> out;
    stack<Node*> st;
    st.push(root);
    while (!st.empty()) {
        Node* n = st.top();
        st.pop();
        if (!n) continue;
        out.push_back(n->val);
        st.push(n->left);
        st.push(n->right);
    }
    reverse(out.begin(), out.end());
    return out;
}

int main() {
    Node c{3}, b{2}, a{1, &b, &c};
    assert((postorder(&a) == vector<int>{2, 3, 1}));
    cout << "ok\n";
    return 0;
}
