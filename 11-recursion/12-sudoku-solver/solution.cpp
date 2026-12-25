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

struct Sudoku {
    vector<string>& g;
    int row[9] = {}, col[9] = {}, box[9] = {};

    explicit Sudoku(vector<string>& g) : g(g) {
        for (int r = 0; r < 9; r++)
            for (int c = 0; c < 9; c++)
                if (g[r][c] != '.') flip(r, c, 1 << (g[r][c] - '1'));
    }
    void flip(int r, int c, int bit) {
        row[r] ^= bit, col[c] ^= bit, box[r / 3 * 3 + c / 3] ^= bit;
    }
    bool solve() {
        int br = -1, bc = -1, free = 0, best = 10;
        for (int r = 0; r < 9; r++)
            for (int c = 0; c < 9; c++) {
                if (g[r][c] != '.') continue;
                int f = 511 & ~(row[r] | col[c] | box[r / 3 * 3 + c / 3]), n = 0;
                for (int x = f; x; x &= x - 1) n++;
                if (n < best) best = n, br = r, bc = c, free = f;
            }
        if (br < 0) return true;
        for (int d = 0; d < 9; d++) {
            if (!(free >> d & 1)) continue;
            g[br][bc] = char('1' + d);
            flip(br, bc, 1 << d);
            if (solve()) return true;
            flip(br, bc, 1 << d);
            g[br][bc] = '.';
        }
        return false;
    }
};

int main() {
    vector<string> g{"1...5678.", "45678.123", "78.123456", "23.567891", "5678.1234", "891234.67", "345.78912", "6789.2345", "91234567."};
    assert(Sudoku(g).solve());
    for (auto& r : g) assert(set<char>(r.begin(), r.end()).size() == 9 && r.find('.') == string::npos);
    cout << "ok\n";
    return 0;
}
