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
    Node* next;
};

Node* mergeLists(Node* a, Node* b) {
    Node dummy{0, nullptr}, *tail = &dummy;
    while (a && b) {
        Node*& small = a->val <= b->val ? a : b;
        tail = tail->next = small;
        small = small->next;
    }
    tail->next = a ? a : b;
    return dummy.next;
}

int main() {
    Node c{4, nullptr}, a{1, &c}, d{5, nullptr}, b{2, &d};
    Node* h = mergeLists(&a, &b);
    assert(h == &a && a.next == &b && b.next == &c && c.next == &d);
    cout << "ok\n";
    return 0;
}
