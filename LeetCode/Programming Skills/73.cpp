// 2026 - 10
class Solution {
public:
    const int dr[4] = {-1, 0, 1, 0};
    const int dc[4] = {0, 1, 0, -1};
    bool inside(int R, int C, int r, int c) {
        return r >= 0 && r < R && c >= 0 && c < C;
    }
    void trans(vector<vector<int>>& grid, int r, int c) {
        const int R = grid.size(), C = grid[0].size();
        for (int d = 0; d < 4; d++) {
            int rr = r, cc = c;
            while (true) {
                int nr = rr + dr[d], nc = cc + dc[d];
                if (inside(R, C, nr, nc)) {
                    rr = nr, cc = nc;
                    grid[rr][cc] = 0;
                } else {
                    break;
                }
            }
        }
    }
    void setZeroes(vector<vector<int>>& matrix) {
        const int R = matrix.size(), C = matrix[0].size();
        vector<vector<bool>> ans(R, vector<bool>(C, false));
        for (int i = 0; i < R; i++) {
            for (int j = 0; j < C; j++) if (matrix[i][j] == 0) ans[i][j] = true;
        }
        for (int i = 0; i < R; i++) {
            for (int j = 0; j < C; j++) {
                if (ans[i][j]) {
                    trans(matrix, i, j);
                }
            }
        }
    }
};
