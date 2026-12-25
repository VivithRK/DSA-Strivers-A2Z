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

int loopLength(Node* head) {
    Node *slow = head, *fast = head;
    while (fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
        if (slow != fast) continue;
        int n = 1;
        for (fast = slow->next; fast != slow; fast = fast->next) n++;
        return n;
    }
    return 0;
}

int main() {
    Node c{3, nullptr}, b{2, &c}, a{1, &b};
    assert(loopLength(&a) == 0);
    c.next = &b;
    assert(loopLength(&a) == 2);
    cout << "ok\n";
    return 0;
}
