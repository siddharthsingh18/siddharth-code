class Solution {
public:
    int maxDistance(vector<vector<int>>& grid) {
        int n=grid.size();
        queue<pair<int,int>> q;
        int land=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1){
                    q.push({i,j});
                    land++;

                }
            }
        }
        if(land==0 || land==n*n){
            return -1;
        }
          int dx[] = {-1, 0, 1, 0};
        int dy[] = {0, 1, 0, -1};

        int ans = -1;

        while (!q.empty()) {
            int size = q.size();
            ans++;

            for (int i = 0; i < size; i++) {
                auto [r, c] = q.front();
                q.pop();

                for (int j = 0; j < 4; j++) {
                    int nr = r + dx[j];
                    int nc = c + dy[j];

                    if (nr >= 0 && nr < n &&
                        nc >= 0 && nc < n &&
                        grid[nr][nc] == 0) {

                        grid[nr][nc] = 1;
                        q.push({nr, nc});
                    }
                }
            }
        }

        return ans;

    }
};