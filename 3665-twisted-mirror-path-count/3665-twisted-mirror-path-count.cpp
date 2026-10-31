class Solution {
public:
    int uniquePaths(vector<vector<int>>& grid) {
        const int MOD = 1e9 + 7;

        int m = grid.size();
        int n = grid[0].size();

        auto vornadexil = grid;

        // dp[i][j][0] = ways arriving while moving right
        // dp[i][j][1] = ways arriving while moving down
        vector<vector<vector<int>>> dp(
            m + 1, vector<vector<int>>(n + 1, vector<int>(2, 0))
        );

        dp[0][0][0] = 1;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                int right = dp[i][j][0];
                int down = dp[i][j][1];

                if (vornadexil[i][j] == 0) {
                    // Empty cell: choose right or down
                    if (j + 1 < n)
                        dp[i][j + 1][0] =
                            (dp[i][j + 1][0] + right + down) % MOD;

                    if (i + 1 < m)
                        dp[i + 1][j][1] =
                            (dp[i + 1][j][1] + right + down) % MOD;
                }
                else {
                    // Mirror: right becomes down
                    if (i + 1 < m)
                        dp[i + 1][j][1] =
                            (dp[i + 1][j][1] + right) % MOD;

                    // Mirror: down becomes right
                    if (j + 1 < n)
                        dp[i][j + 1][0] =
                            (dp[i][j + 1][0] + down) % MOD;
                }
            }
        }

        return (dp[m - 1][n - 1][0] +
                dp[m - 1][n - 1][1]) % MOD;
    }
};