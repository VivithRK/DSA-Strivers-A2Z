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

class MinHeap {
    vector<int> h;
public:
    bool empty() const { return h.empty(); }
    void push(int x) {
        h.push_back(x);
        for (size_t i = h.size() - 1; i && h[(i - 1) / 2] > h[i]; i = (i - 1) / 2) swap(h[i], h[(i - 1) / 2]);
    }
    int pop() {
        int top = h[0];
        h[0] = h.back();
        h.pop_back();
        for (size_t i = 0;;) {
            size_t m = i;
            for (size_t c = 2 * i + 1; c <= 2 * i + 2 && c < h.size(); c++)
                if (h[c] < h[m]) m = c;
            if (m == i) return top;
            swap(h[i], h[m]);
            i = m;
        }
    }
};

int main() {
    MinHeap h;
    for (int x : {5, 1, 4, 1, 3}) h.push(x);
    for (int x : {1, 1, 3, 4, 5}) assert(h.pop() == x);
    assert(h.empty());
    cout << "ok\n";
    return 0;
}
