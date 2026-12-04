class Solution {
public:
    
    bool _possible(vector<int>& weights, int days, int capacity) {
        // o(n)
        int n = weights.size(); int window = 0; int daysw = 1; int i = 0;

        if (capacity == 0) return false;
        for (; i < n; i++) {
            if ((window + weights[i]) <= capacity) {
                window += weights[i];
            } else {
                window = weights[i]; 
                daysw++;
            }
        }
        
        return (daysw <= days);
    }
    
    int shipWithinDays(vector<int>& weights, int days) {
        int l = INT_MIN; int r = 0; for (int& w: weights) { r += w; l = max(l, w); }
        int prev_mid = ((r-l) / 2) + l; int mid = 0;
        int best_capacity = r;
        bool prev = true; bool curr = true;
        prev = _possible(weights, days, prev_mid);

        if (prev == true) {
            r = prev_mid - 1;
        } else {
            l = prev_mid + 1;
        }
        
        while (l <= r) {
            mid = ((r-l) / 2) + l;
            curr = _possible(weights, days, mid);
            if (curr == true) {
                best_capacity = min(best_capacity, mid);
                // that means d_right < d_curr. So we must?
                if (prev == false) { // that means that d_prev < d_right --> d_prev < d_right < d_curr
                    r = mid - 1;
                    l = prev_mid + 1;
                } else { // that means that d_right < d_prev
                    r = mid - 1;
                }
            } else {
                // that means that d_curr < d_right
                if (prev == false) { // that means that d_prev < d_right --> d_prev < d_right
                    l = mid + 1;
                } else { // that means d_curr < d_right < d_prev?
                    r = prev_mid - 1;
                    l = mid + 1;
                }
            }
            prev_mid = mid;
            prev = curr;
        }
        return best_capacity;
    }
};