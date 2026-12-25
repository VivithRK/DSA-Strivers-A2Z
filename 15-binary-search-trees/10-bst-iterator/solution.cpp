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

class BSTIterator {
    vector<Node*> st;
    void push(Node* n) { for (; n; n = n->left) st.push_back(n); }
public:
    explicit BSTIterator(Node* root) { push(root); }
    bool hasNext() const { return !st.empty(); }
    int next() {
        Node* n = st.back();
        st.pop_back();
        push(n->right);
        return n->val;
    }
};

int main() {
    Node d{9}, c{15, &d}, b{3}, a{7, &b, &c};
    BSTIterator it(&a);
    for (int x : {3, 7, 9, 15}) assert(it.hasNext() && it.next() == x);
    assert(!it.hasNext());
    cout << "ok\n";
    return 0;
}
