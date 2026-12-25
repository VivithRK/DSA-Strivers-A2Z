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

class KthLargest {
    size_t k;
    priority_queue<int, vector<int>, greater<int>> pq;
public:
    KthLargest(int k, const vector<int>& a) : k(k) { for (int x : a) add(x); }
    int add(int x) {
        pq.push(x);
        if (pq.size() > k) pq.pop();
        return pq.top();
    }
};

int main() {
    KthLargest s(3, {4, 5, 8, 2});
    assert(s.add(3) == 4 && s.add(5) == 5 && s.add(10) == 5 && s.add(9) == 8);
    cout << "ok\n";
    return 0;
}
