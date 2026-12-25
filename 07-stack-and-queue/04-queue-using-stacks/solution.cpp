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

class StackQueue {
    stack<int> in, out;
public:
    void push(int x) { in.push(x); }
    int peek() {
        if (out.empty())
            while (!in.empty()) out.push(in.top()), in.pop();
        return out.top();
    }
    int pop() {
        int x = peek();
        out.pop();
        return x;
    }
    bool empty() const { return in.empty() && out.empty(); }
};

int main() {
    StackQueue q;
    q.push(1), q.push(2);
    assert(q.pop() == 1);
    q.push(3);
    assert(q.pop() == 2 && q.pop() == 3 && q.empty());
    cout << "ok\n";
    return 0;
}
