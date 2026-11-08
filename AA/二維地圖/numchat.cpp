#include <bits/stdc++.h>
using namespace std;

const int dr[8] = {-1, 0, 1, 0, -1, 1, 1, -1};
const int dc[8] = {0, 1, 0, -1, 1, 1, -1, -1};

int wrap(int n, int r) {
    return (n - 1 + r) % r + 1;
}

string max_string(const vector<vector<int>>& grid, int r, int c, int K, int N) {
    string max_s = "";
    for (int d = 0; d < 8; d++) {
        string s = "";
        int nr = r, nc = c;
        int k = K;
        while (k--) {
            s += to_string(grid[nr][nc]);
            if (k > 0) {
                nr = wrap(nr + dr[d], N), nc = wrap(nc + dc[d], N);
            }
        }
        if (s > max_s) max_s = s;
    }
    return max_s;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N, K;
    cin >> N >> K;
    vector<vector<int>> grid(N + 1, vector<int>(N + 1));
    for (int i = 1; i <= N; i++) {
        string row;
        cin >> row;
        for (int j = 1; j <= N; j++) {
            grid[i][j] = row[j - 1] - '0';
        }
    }
    string max_s = "";
    //開始模擬
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= N; j++) {
            //枚舉八向 K 步
            max_s = max(max_s, max_string(grid, i, j, K, N));
        }
    }
    cout << max_s << '\n';
    return 0;
}
