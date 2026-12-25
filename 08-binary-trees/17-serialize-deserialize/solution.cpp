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

string serialize(Node* n) {
    return n ? to_string(n->val) + " " + serialize(n->left) + serialize(n->right) : "# ";
}

Node* read(istringstream& in) {
    string t;
    in >> t;
    if (t == "#") return nullptr;
    Node* n = new Node{stoi(t)};
    n->left = read(in);
    n->right = read(in);
    return n;
}

Node* deserialize(const string& s) {
    istringstream in(s);
    return read(in);
}

int main() {
    Node c{-3}, b{2, nullptr, &c}, a{1, &b};
    assert(serialize(&a) == "1 2 # -3 # # # ");
    assert(serialize(deserialize(serialize(&a))) == serialize(&a));
    cout << "ok\n";
    return 0;
}
