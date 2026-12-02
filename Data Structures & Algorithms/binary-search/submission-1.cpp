class Solution {
   public:
    int search(vector<int>& nums, int target) {
        int n = nums.size(), left = 0, right = n - 1, mid = 0;

        while (left <= right) {
            mid = left + (right - left) / 2;
            int num = nums[mid];
            if (num > target) {
                right = mid - 1;
            } else if (num < target) {
                left = mid + 1;
            } else {
                return mid;
            }
        }
        return -1;
    }
};
