/*
 * Problem : ZJ e287. 機器人的路徑
 * Date : 2026/12
 * Tag : Simulation, Function
 * 解題思路 :
 * 讀入網格時同步找出數值最小的起點座標，並建立 visited 陣列標記已走訪格子；
 * 每次將當前格數值加入總和並標記已造訪，接著檢查四個相鄰且未造訪的格子，
 * 移動到數值最小者直到無可前往的格子為止，最後輸出走訪路徑總和。
 */
#include <bits/stdc++.h>
using namespace std;

const int dr[4] = {-1, 0, 1, 0};
const int dc[4] = {0, 1, 0, -1};

bool inside(int R, int C, int r, int c) {
    return r >= 0 && r < R && c >= 0 && c < C;
}

int main() {
    int n, m, r = 0, c = 0;
    cin >> n >> m;
    vector<vector<int>> grid(n, vector<int>(m));
    long long min_n = 1000001;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> grid[i][j];
            if (grid[i][j] < min_n) {
                r = i, c = j;
                min_n = grid[i][j];
            }
        }
    }
    vector<vector<bool>> visited(n, vector<bool>(m, false));
    long long sum = 0;
    // 開始模擬
    while (true) {
        int min_grid = 1e9;
        visited[r][c] =true;
        sum += grid[r][c];        
        int next_r = -1, next_c = -1;
        for (int d = 0; d < 4; d++) {
            int nr = r + dr[d], nc = c + dc[d];
            if (inside(n, m, nr, nc) && !visited[nr][nc]) {
                if (grid[nr][nc] < min_grid) {
                    min_grid = grid[nr][nc];
                    next_r = nr, next_c = nc;
                }
            }
        }
        if (next_r == -1) break;
        else r = next_r, c = next_c;
    }
    cout << sum << '\n';
}
