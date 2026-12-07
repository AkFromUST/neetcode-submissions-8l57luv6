class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int k = 1; vector<int> unique = {nums[0]};
        for (int r = 1; r < nums.size(); r++) {
            if (nums[r] == nums[r-1]) {
                continue;
            }
            unique.push_back(nums[r]);
            k++;
        }

        for (int r = 0; r < k; r++) {
            nums[r] = unique[r];
        }
        return k;
    }
};