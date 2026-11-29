class Solution {
public:
    
    int _dp(int m, int n, int r, int c, vector<vector<int>>& dp) {
        if (r == (m-1) && c == (n-1)) { return 1; }
        if (r < 0 || r >= m || c < 0 || c >= n) { return 0; }

        if (dp[r][c] != 0) {return dp[r][c];}

        // take left or right
        return dp[r][c] = _dp(m, n, r+1, c, dp) + _dp(m, n, r, c+1, dp);
    }
    
    int uniquePaths(int m, int n) {
        // Total unique paths that can be taken
        vector<vector<int>> dp(m, vector<int>(n, 0));

        return _dp(m, n, 0, 0, dp);
    }
};
