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
        int mid = 0; int best_capacity = r; int curr = true;
        
        while (l <= r) {
            mid = ((r-l) / 2) + l;
            curr = _possible(weights, days, mid);
            if (curr == true) {
                best_capacity = min(best_capacity, mid);
                r = mid- 1;
            } else {
                l = mid + 1;
            }
        }
        return best_capacity;
    }
};