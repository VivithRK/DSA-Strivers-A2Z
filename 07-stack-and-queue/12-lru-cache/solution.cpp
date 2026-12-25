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

class LRUCache {
    size_t cap;
    list<pair<int, int>> items;  // most recent first
    unordered_map<int, list<pair<int, int>>::iterator> where;
public:
    explicit LRUCache(int capacity) : cap(capacity) {}
    int get(int key) {
        auto it = where.find(key);
        if (it == where.end()) return -1;
        items.splice(items.begin(), items, it->second);
        return it->second->second;
    }
    void put(int key, int value) {
        if (get(key) != -1 || where.count(key)) {
            items.front().second = value;
            return;
        }
        if (items.size() == cap) where.erase(items.back().first), items.pop_back();
        items.push_front({key, value});
        where[key] = items.begin();
    }
};

int main() {
    LRUCache c(2);
    c.put(1, 1), c.put(2, 2);
    assert(c.get(1) == 1);
    c.put(3, 3);
    assert(c.get(2) == -1 && c.get(1) == 1 && c.get(3) == 3);
    cout << "ok\n";
    return 0;
}
