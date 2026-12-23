class Solution {
private:
    void bfs(int i, int j, vector<vector<char>>& grid, vector<vector<bool>>& vis){
        vis[i][j] = 1;
        queue<pair<int, int>> q;
        q.push({i, j});
        int n = grid.size();
        int m = grid[0].size();

        while(!q.empty()){
            int row = q.front().first;
            int col = q.front().second;
            q.pop();

            for(int drow = -1; drow <= 1; drow++){
                for(int dcol = -1; dcol <= 1; dcol++){
                    if(dcol == 0 || drow == 0){
                        int nrow = row + drow;
                        int ncol = col + dcol;
                        if(nrow >= 0 && nrow < n && ncol >= 0 && ncol < m && !vis[nrow][ncol] && grid[nrow][ncol] == '1'){
                            vis[nrow][ncol] = 1;
                            q.push({nrow, ncol});
                        }
                    }
                }
            }
        }
    }
public:
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<bool>> vis(n, vector<bool>(m, false));
        int count = 0;

        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(!vis[i][j] && grid[i][j] == '1'){
                    bfs(i, j, grid, vis);
                    count++;
                }
            }
        }

        return count;
    }
};