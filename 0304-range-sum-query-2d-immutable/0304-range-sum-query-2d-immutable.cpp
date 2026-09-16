class NumMatrix {
    vector<vector<int>> pre;

public:
    NumMatrix(vector<vector<int>>& matrix) {
        int m = matrix.size(), n = matrix[0].size();
        pre.assign(m + 1, vector<int>(n + 1, 0));

        for(int i = 1; i <= m; i++) {
            for(int j = 1; j <= n; j++) {
                pre[i][j] = matrix[i-1][j-1]
                          + pre[i-1][j]
                          + pre[i][j-1]
                          - pre[i-1][j-1];
            }
        }
    }

    int sumRegion(int r1, int c1, int r2, int c2) {
        return pre[r2+1][c2+1]
             - pre[r1][c2+1]
             - pre[r2+1][c1]
             + pre[r1][c1];
    }
};