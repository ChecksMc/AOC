#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    string line;
    vector<pair<int, int>> trees;
    vector<vector<bool>> grid;
    int r = 0;

    while (cin >> line) {
        vector<bool> row;
        for (int c = 0; c < (int)line.size(); c++) {
            bool is_tree = (line[c] == '#');
            row.push_back(is_tree);
            if (is_tree) {
                trees.push_back({r, c});
            }
        }
        grid.push_back(row);
        r++;
    }

    int R = grid.size();
    int C = grid[0].size();

    auto in_bounds = [&](int x, int y) {
        return x >= 0 && x < R && y >= 0 && y < C;
    };

    long long count = 0;
    int T = trees.size();

    for (int i = 0; i < T; i++) {
        for (int j = i + 1; j < T; j++) {
            int x1 = trees[i].first, y1 = trees[i].second;
            int x2 = trees[j].first, y2 = trees[j].second;
            int dx = x2 - x1;
            int dy = y2 - y1;

            int x3 = x1 - dy, y3 = y1 + dx;
            int x4 = x2 - dy, y4 = y2 + dx;
            if (in_bounds(x3, y3) && in_bounds(x4, y4) && grid[x3][y3] && grid[x4][y4]) {
                count++;
            }

            int x5 = x1 + dy, y5 = y1 - dx;
            int x6 = x2 + dy, y6 = y2 - dx;
            if (in_bounds(x5, y5) && in_bounds(x6, y6) && grid[x5][y5] && grid[x6][y6]) {
                count++;
            }
        }
    }

    cout << count / 4 << '\n';
    return 0;
}