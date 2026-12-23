class Solution {
private:
    void bfs(int node, vector<int> adj[], vector<int>& vis){
        vis[node] = 1;
        queue<int> q;
        q.push(node);

        while(!q.empty()){
            int node = q.front();
            q.pop();

            for(auto& it: adj[node]){
                if(vis[it] == 0){
                    vis[it] = 1;
                    q.push(it);
                }
            }
        }
    }
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int V = isConnected.size();
        vector<int> adj[V];

        for(int i = 0; i < V; i++){
            for(int j = i + 1; j < V; j++){
                if(isConnected[i][j] == 1){
                    adj[i].push_back(j);
                    adj[j].push_back(i);
                }
            }
        }

        vector<int> vis(V, 0);
        int count = 0;

        for(int i = 0; i < V; i++){
            if(vis[i] == 0){
                bfs(i, adj, vis);
                count++;
            }
        }

        return count;
    }
};