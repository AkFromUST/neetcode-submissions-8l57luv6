class Solution {
public:
    string minRemoveToMakeValid(string s) {
        vector<pair<char, int>> st; 
        for (int i = 0; i < s.size(); i++) {
            if (s[i] == ')' || s[i] == '(') {
                if (s[i] == ')') {
                    if (st.empty() == false && st.back().first == '(') {
                        st.pop_back();
                        continue;
                    }
                }
                st.push_back({s[i], i});
            }
        }

        if (st.empty()) return s;
        
        string ans = ""; int count = 0;

        for (int i = 0; i < s.size(); i++) {
            if (s[i] != '(' && s[i] != ')') ans += s[i];
            else {
                if (count < st.size() && st[count].second == i) {
                    count++;
                    continue;
                }
                else { ans += s[i]; }
            }
        }

        return ans;
    }
};
