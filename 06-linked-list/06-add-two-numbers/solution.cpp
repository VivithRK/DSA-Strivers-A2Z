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

Node* addTwo(Node* a, Node* b) {
    Node dummy{0, nullptr};
    Node* tail = &dummy;
    int carry = 0;
    while (a || b || carry) {
        if (a) carry += a->val, a = a->next;
        if (b) carry += b->val, b = b->next;
        tail = tail->next = new Node{carry % 10, nullptr};
        carry /= 10;
    }
    return dummy.next;
}

int main() {
    Node a2{9, nullptr}, a{9, &a2}, b{1, nullptr};
    Node* s = addTwo(&a, &b);
    assert(s->val == 0 && s->next->val == 0 && s->next->next->val == 1);
    cout << "ok\n";
    return 0;
}
