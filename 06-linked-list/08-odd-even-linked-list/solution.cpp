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

Node* oddEven(Node* head) {
    if (!head) return head;
    Node *odd = head, *even = head->next, *evenHead = even;
    while (even && even->next) {
        odd = odd->next = even->next;
        even = even->next = odd->next;
    }
    odd->next = evenHead;
    return head;
}

int main() {
    Node d{4, nullptr}, c{3, &d}, b{2, &c}, a{1, &b};
    oddEven(&a);
    assert(a.next == &c && c.next == &b && b.next == &d && !d.next);
    cout << "ok\n";
    return 0;
}
