class Solution {
public:
    
    int _dfs(int n, vector<int>& dp) {
        if (n == 0) return 0;
        if (n == 1) return 1;
        if (n == 2) return 1;

        if (dp[n] != -1) return dp[n];

        return dp[n] = _dfs(n-2, dp) + _dfs(n-1, dp) + _dfs(n-3, dp);
    }
    
    int tribonacci(int n) {

        vector<int> dp(n+1, -1);
        return _dfs(n, dp);
    }
};