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

Node* sortList(Node* head) {
    if (!head || !head->next) return head;
    Node *slow = head, *fast = head->next;
    while (fast && fast->next) slow = slow->next, fast = fast->next->next;
    Node* b = sortList(slow->next);
    slow->next = nullptr;
    Node* a = sortList(head);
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
    Node d{3, nullptr}, c{1, &d}, b{2, &c}, a{4, &b};
    Node* h = sortList(&a);
    assert(h == &c && c.next == &b && b.next == &d && d.next == &a && !a.next);
    cout << "ok\n";
    return 0;
}
