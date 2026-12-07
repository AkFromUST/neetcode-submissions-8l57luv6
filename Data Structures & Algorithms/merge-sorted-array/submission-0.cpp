class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int l1 = 0; int l2 = 0; int index = 0; 
        vector<int> temp(m+n, 0);
        if (m == 0) { nums1 = nums2; return ;}

        while (l1 < m && l2 < n) {
            if (nums1[l1] <= nums2[l2]) {
                temp[index] = nums1[l1];
                l1++;
            } else {
                temp[index] = nums2[l2];
                l2++;
            }
            index++;
        }

        while (l1 < m) {
            temp[index] = nums1[l1];
            index++; l1++;
        } 
        while (l2 < n) {
            temp[index] = nums2[l2];
            index++; l2++;
        }

        nums1 = temp;
    }
};