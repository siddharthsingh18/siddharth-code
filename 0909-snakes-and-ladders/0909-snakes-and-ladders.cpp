class Solution {
public:
    int snakesAndLadders(vector<vector<int>>& board) {
        int n = board.size();

        vector<vector<int>> arr(n, vector<int>(n));
        int k = 1;
        bool leftToRight = true;

        for (int i = n - 1; i >= 0; i--) {
            if (leftToRight) {
                for (int j = 0; j < n; j++)
                    arr[i][j] = k++;
            } else {
                for (int j = n - 1; j >= 0; j--)
                    arr[i][j] = k++;
            }
            leftToRight = !leftToRight;
        }

        vector<pair<int,int>> pos(n * n + 1);

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                pos[arr[i][j]] = {i, j};
            }
        }

        queue<int> q;
        vector<int> dist(n * n + 1, -1);

        q.push(1);
        dist[1] = 0;

        while (!q.empty()) {
            int curr = q.front();
            q.pop();

            if (curr == n * n)
                return dist[curr];

            for (int dice = 1; dice <= 6; dice++) {
                int next = curr + dice;

                if (next > n * n)
                    break;

                auto [r, c] = pos[next];

                if (board[r][c] != -1)
                    next = board[r][c];

                if (dist[next] == -1) {
                    dist[next] = dist[curr] + 1;
                    q.push(next);
                }
            }
        }

        return -1;
    }
};