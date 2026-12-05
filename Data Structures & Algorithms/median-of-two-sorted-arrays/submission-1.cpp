class Solution {
   public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        vector<int>& small = nums1.size() <= nums2.size() ? nums1 : nums2;
        vector<int>& big = nums1.size() <= nums2.size() ? nums2 : nums1;
        int m = small.size(), n = big.size();
        int median = (m + n + 1) / 2, low = 0, high = m;

        while (low <= high) {
            int i = low + (high - low) / 2;
            int j = median - i;

            // i reached small array left end then escape to -INF
            int leftSmall = (i == 0) ? INT_MIN : small[i - 1];
            // j reached big array left end then escape to -INF
            int leftBig = (j == 0) ? INT_MIN : big[j - 1];

            // i reached small array right end then escape to INF
            int rightSmall = (i == m) ? INT_MAX : small[i];
            // j reached big array right end then escape to INF
            int rightBig = (j == n) ? INT_MAX : big[j];

            if (leftSmall <= rightBig && leftBig <= rightSmall) {
                // ascending order so small element is more left from median so take big
                int medianX = max(leftSmall, leftBig);
                // ascending order so big element is more right from median so take small
                int medianY = min(rightSmall, rightBig);

                if ((m + n) % 2 == 1) return medianX;
                return (medianX + medianY) / 2.0;
            }

            // Too many elements from small-array move i left -> j moves right
            if (leftSmall > rightBig) high = i - 1;
            // Too few elements from small-array move i right include more  -> j moves left
            else
                low = i + 1;
        }
        return 0.0;
    }
};
