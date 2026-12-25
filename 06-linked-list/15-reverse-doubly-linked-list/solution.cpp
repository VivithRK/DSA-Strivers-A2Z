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

struct DNode {
    int val;
    DNode *prev = nullptr, *next = nullptr;
};

DNode* reverseDoubly(DNode* n) {
    DNode* head = n;
    while (n) {
        head = n;
        swap(n->prev, n->next);
        n = n->prev;
    }
    return head;
}

int main() {
    DNode a{1}, b{2};
    a.next = &b, b.prev = &a;
    assert(reverseDoubly(&a) == &b && b.next == &a && a.prev == &b && !b.prev && !a.next);
    cout << "ok\n";
    return 0;
}
