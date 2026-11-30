class Solution {
public:
    int characterReplacement(string s, int k) {
        int res = 0; int n = s.size(); vector<int> window(128,0); int l = 0; int max_f_window = 0;

        for (int r = 0; r < n; r++) {
            window[s[r]]++;
            max_f_window = max(max_f_window, window[s[r]]);

            // while the non-same chars are greather than k
            while ((r-l+1) - max_f_window > k) {
                window[s[l]]--; l++;
            }

            res = max(res, r-l+1);
        }

        return res;
    }
};
