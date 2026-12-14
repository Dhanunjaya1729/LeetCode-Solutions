class Solution {
public:
    int LCS(string &a, string &b, int m, int n){
        vector<vector<int>> dp(m + 1, vector<int>(n + 1, 0));
        for(int i = 1; i <= m; i++){
            for(int j = 1; j <= n; j++){
                if(a[m - i] == b[n - j]){
                    dp[i][j] = 1 + dp[i- 1][j - 1];
                }
                else{
                    dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
                }
            }
        }
        return dp[m][n];
    }
    bool isSubsequence(string s, string t) {
        int m = s.size();
        int n = t.size();
        if(LCS(s, t, m ,n) == m){
            return true;
        }
        return false;
    }
};