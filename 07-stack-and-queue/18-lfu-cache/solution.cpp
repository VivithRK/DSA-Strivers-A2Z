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

class LFUCache {
    struct Entry { int value, count; list<int>::iterator it; };
    int cap, low = 0;
    unordered_map<int, Entry> data;
    unordered_map<int, list<int>> byCount;

    void touch(int key) {
        Entry& e = data[key];
        byCount[e.count].erase(e.it);
        if (byCount[e.count].empty() && low == e.count) low++;
        byCount[++e.count].push_back(key);
        e.it = prev(byCount[e.count].end());
    }
public:
    explicit LFUCache(int capacity) : cap(capacity) {}
    int get(int key) {
        if (!data.count(key)) return -1;
        touch(key);
        return data[key].value;
    }
    void put(int key, int value) {
        if (cap <= 0) return;
        if (data.count(key)) {
            data[key].value = value;
            touch(key);
            return;
        }
        if ((int)data.size() == cap) data.erase(byCount[low].front()), byCount[low].pop_front();
        low = 1;
        byCount[1].push_back(key);
        data[key] = {value, 1, prev(byCount[1].end())};
    }
};

int main() {
    LFUCache c(2);
    c.put(1, 1), c.put(2, 2);
    assert(c.get(1) == 1);
    c.put(3, 3);
    assert(c.get(2) == -1 && c.get(3) == 3);
    c.put(4, 4);
    assert(c.get(1) == -1 && c.get(3) == 3 && c.get(4) == 4);
    cout << "ok\n";
    return 0;
}
