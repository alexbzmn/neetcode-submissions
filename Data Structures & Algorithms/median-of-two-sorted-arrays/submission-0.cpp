class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int k1 = (nums1.size() + nums2.size() + 1) / 2;
        int k2 = (nums1.size() + nums2.size() + 2) / 2;

        return 
        (median(nums1, nums2, nums1.size(), nums2.size(), k1, 0, 0) +
        median(nums1, nums2, nums1.size(), nums2.size(), k2, 0, 0)) / 2.0;
    }

    double median(vector<int>& left, vector<int>& right, int n, int m, int k, int start_left, int start_right) {

        if (n > m) {
            return median(right, left, m, n, k, start_right, start_left);
        }

        if (n == 0) {
            return right[start_right + k - 1];
        }

        if (k == 1) {
            return min(left[start_left], right[start_right]);
        }

        int i = min(k / 2, n);
        int j = min(k / 2, m);

        if (left[start_left + i - 1] > right[start_right + j - 1]) {
            return median(left, right, n, m - j, k - j, start_left, start_right + j);
        } else {
            return median(left, right, n - i, m, k - i, start_left + i, start_right);
        }
    }
};
