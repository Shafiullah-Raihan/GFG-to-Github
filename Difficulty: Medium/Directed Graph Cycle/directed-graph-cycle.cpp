class Solution {
  public:
    // Function to detect cycle in a directed graph.
    bool isCyclic(vector<vector<int>> adj) {
        int V= adj.size();
        vector<int> indegree(V, 0);
        queue<int> q;
    
     
        for (int i = 0; i < V; i++) {
            
            for (auto it : adj[i]) {
                indegree[it]++;
            }
        }
    
       
        for (int i = 0; i < V; i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }
    
        vector<int> ans;
    
        
        while (!q.empty()) {
            int front = q.front();
            q.pop();
            ans.push_back(front);
    
            for (auto it : adj[front]) {
                indegree[it]--;
                if (indegree[it] == 0) {
                    q.push(it);
                }
            }
        }
    
      
        if (ans.size() == V) {
            return false; 
        }
        return true; 
    }
};
