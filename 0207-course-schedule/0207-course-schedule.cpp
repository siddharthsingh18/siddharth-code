class Solution {
public:
    bool canFinish(int n, vector<vector<int>>& p) {
        vector<vector<int>> adj(n);
        vector<int> in(n);
        queue<int> q;

        for (auto x : p)
            adj[x[1]].push_back(x[0]), in[x[0]]++;

        for (int i = 0; i < n; i++)
            if (!in[i]) q.push(i);

        int cnt = 0;
        while (!q.empty()) {
            int u = q.front(); q.pop();
            cnt++;
            for (int v : adj[u])
                if (--in[v] == 0) q.push(v);
        }

        return cnt == n;
    }
};