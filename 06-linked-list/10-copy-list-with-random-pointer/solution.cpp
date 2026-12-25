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
    Node *next = nullptr, *random = nullptr;
};

Node* copyList(Node* head) {
    unordered_map<Node*, Node*> copy{{nullptr, nullptr}};
    for (Node* n = head; n; n = n->next) copy[n] = new Node{n->val};
    for (Node* n = head; n; n = n->next) {
        copy[n]->next = copy[n->next];
        copy[n]->random = copy[n->random];
    }
    return copy[head];
}

int main() {
    Node b{2}, a{1, &b, &b};
    b.random = &b;
    Node* c = copyList(&a);
    assert(c != &a && c->next != &b && c->random == c->next && c->next->random == c->next);
    cout << "ok\n";
    return 0;
}
