class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size(); int l = 0; int res = 0; vector<int> window(128,0);

        for (int r = 0; r < n; r++) {
            while (l <= r && window[s[r]] >= 1) {
                window[s[l]]--;
                l++;
            }
            window[s[r]]++;
            res = max(res, r-l+1);
        }
        return res;
    }
};
