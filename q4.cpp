#include <bits/stdc++.h>
using namespace std;

vector<pair<int, int>> dir = {{0, -1}, {0, 1}, {1, 0}, {1, -1}, {1, 1}, {-1, 0}, {-1, 1}, {-1, -1}};

int main() {
    vector<string> grid;
    string cur; cin >> cur;
    while (cur != "END") {
        grid.push_back(cur);
        cin >> cur;
    }

    int n = grid.size(), m = grid[0].size(), ans = 0;
    bool rem = true;
    while (rem) {
        rem = false;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == '.') continue;

                int count = 0;
                for (auto [x, y] : dir) {
                    if (i + x < 0 || i + x >= n || j + y < 0 || j + y >= m) continue;
                    if (grid[i + x][j + y] == '@') count++;
                }

                if (count < 4) {
                    ans++;
                    rem = true;

                    grid[i][j] = '.';
                }
            }
        }
    }

    cout << ans << endl;

    return 0;
}
