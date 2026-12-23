class Solution {
private:
    const pair<int, int> dirs[4] = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

    bool isValid(int i, int j, int m, int n){
        if(i < 0 || i >= m) return false;
        if(j < 0 || j >= n) return false;
        return true;
    }

    void dfs(int row, int col, int initColor, int color, vector<vector<int>>& image, vector<vector<int>>& ans){
        ans[row][col] = color;

        int m = image.size();
        int n = image[0].size();

        for(auto& [drow, dcol]: dirs){
            int nrow = row + drow;
            int ncol = col + dcol;

            if(isValid(nrow, ncol, m, n) && image[nrow][ncol] == initColor && ans[nrow][ncol] != color){
                dfs(nrow, ncol, initColor, color, image, ans);
            }
        }
    }
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        if(image.empty() || image[0].empty()){
            return {};
        }

        int initColor = image[sr][sc];
        if(initColor == color){
            return image;
        }

        vector<vector<int>> ans = image;
        dfs(sr, sc, initColor, color, image, ans);

        return ans;
    }
};