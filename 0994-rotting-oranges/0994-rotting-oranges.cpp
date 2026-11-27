class Solution {
public:
    int orangesRotting(vector<vector<int>>& g) {
        int m=g.size(), n=g[0].size(), fresh=0, time=0;
        queue<pair<int, int>>q;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(g[i][j]==2){
                    q.push({i,j});
                }
                if(g[i][j]==1){
                    fresh++;
                }

            }
        }
        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};
        while (!q.empty() && fresh > 0) {

            int sz = q.size();
            bool rotten = false;for (int i = 0; i < sz; i++) {

                auto [r, c] = q.front();
                q.pop();

                for (int d = 0; d < 4; d++) {

                    int nr = r + dr[d];
                    int nc = c + dc[d];
                    if (nr >= 0 && nc >= 0 &&
                        nr < m && nc < n &&
                        g[nr][nc] == 1) {

                        g[nr][nc] = 2;

                        fresh--;

                        q.push({nr, nc});

                        rotten = true;
                    }
                }
            }

            if (rotten) {
                time++;
            }
        }

        if (fresh > 0)
            return -1;

        return time;
    }
};