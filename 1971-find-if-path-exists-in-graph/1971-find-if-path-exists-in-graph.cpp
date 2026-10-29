class Solution {
public:
void dfs(int node,vector<vector<int>>& adj,vector<int>&visited){
    visited[node]=1;
    for(int x:adj[node]){
        if(!visited[x]){
            dfs(x,adj,visited);
        }
    }

}
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>> adj(n);
        for(auto edge:edges){
            int u=edge[0];
            int v=edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<int> visited(n, 0);

        dfs(source, adj, visited);

        return visited[destination];
    }
};