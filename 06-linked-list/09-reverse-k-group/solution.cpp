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

Node* reverseK(Node* head, int k) {
    Node dummy{0, head};
    Node* before = &dummy;
    while (true) {
        Node* end = before;
        for (int i = 0; i < k && end; i++) end = end->next;
        if (!end) return dummy.next;
        Node *first = before->next, *after = end->next, *prev = after, *cur = first;
        while (cur != after) {
            Node* next = cur->next;
            cur->next = prev;
            prev = cur;
            cur = next;
        }
        before->next = prev;
        before = first;
    }
}

int main() {
    Node e{5, nullptr}, d{4, &e}, c{3, &d}, b{2, &c}, a{1, &b};
    assert(reverseK(&a, 2) == &b && b.next == &a && a.next == &d && d.next == &c && c.next == &e);
    cout << "ok\n";
    return 0;
}
