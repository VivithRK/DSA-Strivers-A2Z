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

Node* rotateList(Node* head, int k) {
    if (!head) return head;
    int n = 1;
    Node* tail = head;
    for (; tail->next; tail = tail->next) n++;
    tail->next = head;
    for (int i = n - k % n; i > 0; i--) tail = tail->next;
    head = tail->next;
    tail->next = nullptr;
    return head;
}

int main() {
    Node c{3, nullptr}, b{2, &c}, a{1, &b};
    assert(rotateList(&a, 4) == &c && c.next == &a && !b.next);
    cout << "ok\n";
    return 0;
}
