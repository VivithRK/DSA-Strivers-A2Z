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

Node* middle(Node* head) {
    Node* slow = head;
    for (Node* fast = head; fast && fast->next; fast = fast->next->next) slow = slow->next;
    return slow;
}

int main() {
    Node d{4, nullptr}, c{3, &d}, b{2, &c}, a{1, &b};
    assert(middle(&a) == &c && middle(&b) == &c);
    cout << "ok\n";
    return 0;
}
