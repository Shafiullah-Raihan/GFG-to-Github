class Solution {
public:
    pair<int, int> bfs(const vector<vector<int>>& adj, int src) {
        int n = adj.size();
        vector<int> dist(n, -1);
        queue<int> q;

        q.push(src);
        dist[src] = 0;

        int farthest = src;
        int maxDist = 0;

        while (!q.empty()) {
            int u = q.front();
            q.pop();

            for (int v : adj[u]) {
                if (dist[v] == -1) {          
                    dist[v] = dist[u] + 1;
                    q.push(v);
                    if (dist[v] > maxDist) {
                        maxDist = dist[v];
                        farthest = v;
                    }
                }
            }
        }
        return {farthest, maxDist};
    }

    int diameter(vector<vector<int>>& adj) {
        int n = adj.size();
        if (n <= 1) return 0;                 

        auto [u, _] = bfs(adj, 0);

        auto [v, diam] = bfs(adj, u);

        return diam;                          
    }
};