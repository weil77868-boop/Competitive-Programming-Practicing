/*
 * Problem : ZJ f313. 2. 人口遷移
 * Date : 2026/12
 * Tag : Simulation, Function
 * 解題思路 :
 * 每天依據當日開始時各格人口計算遷移量 q = copy[i][j] / k，並透過 mig() 將人口移往合法且非 -1 的相鄰格子；
 * 單日所有格子處理完畢後再同步更新 copy 陣列，最後走訪網格找出人口最少與最多的數值。
 */
#include <bits/stdc++.h>
using namespace std;

const int dr[4] = {-1, 0, 1, 0};
const int dc[4] = {0, 1, 0, -1};

bool inside(int R, int C, int r, int c) {
    return r >= 0 && r < R && c >= 0 && c < C;
}

void mig(vector<vector<int>>& grid, int r, int c, int q) {
    int R = grid.size(), C = grid[0].size();
    for (int d = 0; d < 4; d++) {
        int nr = r + dr[d], nc = c + dc[d];
        if (!inside(R, C, nr, nc) || grid[nr][nc] == -1) continue;
        grid[r][c] -= q;
        grid[nr][nc] += q;
    }
}

int main() {
    int R, C, k, M;
    cin >> R >> C >> k >> M;
    vector<vector<int>> grid(R, vector<int>(C));
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) cin >> grid[i][j];
    }
    vector<vector<int>> copy = grid;
    //
    for (int m = 0; m < M; m++) {
        for (int i = 0; i < R; i++) {
            for (int j = 0; j < C; j++) {
                if (grid[i][j] >= 0) {
                    int q = copy[i][j] / k;
                    mig(grid, i, j, q);
                }
            }
        }
        copy = grid;
    }
    int m_ans = 1e9, M_ans = -1e9;
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            if (grid[i][j] == -1) continue;
            m_ans = min(m_ans, grid[i][j]);
            M_ans = max(M_ans, grid[i][j]);
        }
    }
    cout << m_ans << '\n' << M_ans << '\n';
    return 0;
}
