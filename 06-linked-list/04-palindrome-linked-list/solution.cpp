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

bool isPalindrome(Node* head) {
    Node *slow = head, *fast = head, *prev = nullptr;
    while (fast && fast->next) slow = slow->next, fast = fast->next->next;
    while (slow) {
        Node* next = slow->next;
        slow->next = prev;
        prev = slow;
        slow = next;
    }
    for (; prev; prev = prev->next, head = head->next)
        if (prev->val != head->val) return false;
    return true;
}

int main() {
    Node c{1, nullptr}, b{2, &c}, a{1, &b}, y{2, nullptr}, x{1, &y};
    assert(isPalindrome(&a) && !isPalindrome(&x));
    cout << "ok\n";
    return 0;
}
