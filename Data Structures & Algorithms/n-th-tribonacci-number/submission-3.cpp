class Solution {
public:
    int tribonacci(int n) {
        vector<int> dp(n+1, -1);

        for (int i = 0; i <= n; i++) {
            if (i == 0) dp[0] = 0;
            if (i == 1) dp[1] = 1;
            if (i == 2) dp[2] = 1;
            if (i > 2) {
                dp[i] = dp[i-1] + dp[i-2] + dp[i-3];
            }
        }
        return dp[n];
    }
};