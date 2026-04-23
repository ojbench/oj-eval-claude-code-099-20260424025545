#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int m, n;
int grid[105][105];
bool visited[105][105];

int dfs(int r, int c) {
    if (r < 0 || r >= m || c < 0 || c >= n || grid[r][c] == 0 || visited[r][c]) {
        return 0;
    }
    visited[r][c] = true;
    int sum = grid[r][c];
    sum += dfs(r + 1, c);
    sum += dfs(r - 1, c);
    sum += dfs(r, c + 1);
    sum += dfs(r, c - 1);
    return sum;
}

int main() {
    if (!(cin >> m >> n)) return 0;
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> grid[i][j];
            visited[i][j] = false;
        }
    }

    int max_fish = 0;
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            if (grid[i][j] > 0 && !visited[i][j]) {
                max_fish = max(max_fish, dfs(i, j));
            }
        }
    }

    cout << max_fish << endl;

    return 0;
}
