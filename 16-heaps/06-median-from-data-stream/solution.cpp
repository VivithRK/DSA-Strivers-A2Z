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

class MedianFinder {
    priority_queue<int> lo;
    priority_queue<int, vector<int>, greater<int>> hi;
public:
    void add(int x) {
        lo.push(x);
        hi.push(lo.top());
        lo.pop();
        if (hi.size() > lo.size()) lo.push(hi.top()), hi.pop();
    }
    double median() const {
        return lo.size() > hi.size() ? lo.top() : ((double)lo.top() + hi.top()) / 2;
    }
};

int main() {
    MedianFinder m;
    m.add(5), m.add(1);
    assert(m.median() == 3);
    m.add(2);
    assert(m.median() == 2);
    cout << "ok\n";
    return 0;
}
