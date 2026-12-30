class Solution {
public:
    
    long long _backtracking(vector<int>& coins, int amount, int i, vector<vector<int>>& dp) {
        if (amount == 0) return 0;

        if (amount < 0 || i == coins.size()) return INT_MAX;

        if (dp[i][amount] != -1) return dp[i][amount];

        // either take. Not take. Take and stay
        long long take = INT_MAX;

        take = min(take, 1 + _backtracking(coins, amount - coins[i], i, dp));
        take = min(take, 1 + _backtracking(coins, amount - coins[i], i+1, dp));
        take = min(take, _backtracking(coins, amount, i+1, dp));

        return dp[i][amount] = take;
    
    }    
    
    int coinChange(vector<int>& coins, int amount) {
        vector<vector<int>> dp(coins.size(), vector<int>(amount + 1, -1));
        
        int ans = _backtracking(coins, amount, 0, dp);

        if (ans == INT_MAX) return -1;
        return ans;
    }
};
