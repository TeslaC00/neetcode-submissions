class Solution {
   public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        vector<int>& small = nums1.size() <= nums2.size() ? nums1 : nums2;
        vector<int>& big = nums1.size() <= nums2.size() ? nums2 : nums1;
        int m = small.size(), n = big.size();
        int median = (m + n + 1) / 2;
        int low = max(0, median - n);
        int high = min(median, m);

        while (low <= high) {
            int i = low + (high - low) / 2;
            int j = median - i;

            int leftSmall =
                (i == 0) ? INT_MIN
                         : small[i - 1];  // i reached small array left end then escape to INF
            int rightSmall = (i == m)
                                 ? INT_MAX
                                 : small[i];  // i reached small array right end then escape to INF
            int leftBig =
                (j == 0) ? INT_MIN : big[j - 1];  // j reached big array left end then escape to INF
            int rightBig =
                (j == n) ? INT_MAX : big[j];  // j reached big array right end then escape to INF

            if (leftSmall <= rightBig && leftBig <= rightSmall) {
                if ((m + n) % 2 == 1) return max(leftSmall, leftBig);
                return (max(leftSmall, leftBig) + min(rightSmall, rightBig)) / 2.0;
            }

            if (leftSmall > rightBig) {
                high = i - 1;  // Too many elements from small-array move left
            } else
                low = i + 1;  // Too many big elements from big-array include more from small-array
                              // move right
        }
        return 0.0;
    }
};
