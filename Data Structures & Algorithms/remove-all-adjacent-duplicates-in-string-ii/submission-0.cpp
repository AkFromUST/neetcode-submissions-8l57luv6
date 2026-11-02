class Solution {
public:
    string removeDuplicates(string s, int k) {
        
        // .first == char && .second == freq
        vector<pair<char, int>> st; int n = s.size(); int count = 1;

        for (int r = 0; r < n; ++r) {
            if (st.empty()) {st.push_back({s[r], 1}); continue;}
            if (st.back().first == s[r]) {
                int freq = st.back().second;
                st.push_back({s[r], freq + 1});
            }
            // if there are k consecutive elements, remove them from the stack.
            if (st.empty() == false && st.back().second == k) { for (int i = 0; i < k; i++) { st.pop_back(); } continue; }
            // if they are not consecutive then they never will be. Simply add them with a reseted count
            if (st.empty() == false && st.back().first != s[r]) { st.push_back({s[r], 1});}
        }

        string ans = "";
        for (int i = 0; i < st.size(); ++i) {ans += st[i].first; }
        return ans;
    }
};