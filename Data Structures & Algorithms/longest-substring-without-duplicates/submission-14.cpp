class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size(); int l = 0; int res = 0; unordered_set<int> window;
        string nums = s;
        for (int r = 0; r < n; r++) {
            while (window.contains(nums[r])) {
                window.erase(nums[l]);
                l++;
            }
            window.insert(nums[r]);
            res = max(res, r-l+1);
        }
        return res;
    }
};
