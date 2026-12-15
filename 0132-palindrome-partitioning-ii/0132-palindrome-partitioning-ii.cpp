class Solution {
public:
    vector<vector<int>> dp;
    vector<vector<int>> isPal;

    bool isPalindrome(string &s, int i, int j){
        if(i >= j){
            return true;
        }
        if(isPal[i][j] != -1){
            return isPal[i][j];
        }
        return isPal[i][j] = (s[i] == s[j] && isPalindrome(s, i + 1, j - 1));
    }

    int solve(string &s, int i, int j){
        if(i >= j){
            return 0;
        }
        if(dp[i][j] != -1){
            return dp[i][j];
        }
        if(isPalindrome(s, i, j)){
            return dp[i][j] = 0;
        }

        int ans = INT_MAX;

        for(int k = i; k <= j - 1; k++){
            if(isPalindrome(s, i, k)){
                int temp_ans = 1 + solve(s, k + 1, j);
                if(temp_ans < ans){
                    ans = temp_ans;
                }
            }
        }

        return dp[i][j] = ans;
    }

    int minCut(string &s) {
        int n = s.size();
        dp.assign(n, vector<int>(n, -1));
        isPal.assign(n, vector<int>(n, -1));
        return solve(s, 0, n - 1);
    }
};