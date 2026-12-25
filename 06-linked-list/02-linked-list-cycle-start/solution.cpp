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

Node* cycleStart(Node* head) {
    Node *slow = head, *fast = head;
    while (fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast) {
            for (slow = head; slow != fast; slow = slow->next) fast = fast->next;
            return slow;
        }
    }
    return nullptr;
}

int main() {
    Node d{4, nullptr}, c{3, &d}, b{2, &c}, a{1, &b};
    assert(!cycleStart(&a));
    d.next = &b;
    assert(cycleStart(&a) == &b);
    cout << "ok\n";
    return 0;
}
