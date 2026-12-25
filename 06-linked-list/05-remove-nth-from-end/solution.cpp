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

Node* removeNth(Node* head, int n) {
    Node dummy{0, head};
    Node *front = &dummy, *back = &dummy;
    while (n--) front = front->next;
    while (front->next) front = front->next, back = back->next;
    back->next = back->next->next;
    return dummy.next;
}

int main() {
    Node c{3, nullptr}, b{2, &c}, a{1, &b};
    assert(removeNth(&a, 2) == &a && a.next == &c);
    assert(removeNth(&a, 2) == &c);
    cout << "ok\n";
    return 0;
}
