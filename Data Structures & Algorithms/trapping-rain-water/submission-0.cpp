class Solution {
   public:
    int trap(vector<int>& height) {
        int l = 0, r = height.size() - 1, lMax = 0, rMax = 0, water = 0;
        while (l < r) {
            if (height[l] < height[r]) {
                lMax = max(lMax, height[l]);
                water += lMax - height[l];
                l++;
            } else {
                rMax = max(rMax, height[r]);
                water += rMax - height[r];
                r--;
            }
        }
        return water;
    }
};
