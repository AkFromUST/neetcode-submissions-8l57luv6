class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size(); int l = 0; int res = 0; vector<int> window(128,0);
        string& nums = s;

        for (int r = 0; r < n; r++) {
            while (l <= r && window[nums[r]] >= 1) {
                window[nums[l]]--;
                l++;
            }
            window[nums[r]]++;
            res = max(res, r-l+1);
        }
        return res;
    }
};
