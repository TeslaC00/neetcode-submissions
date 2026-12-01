class Solution {
   public:
    int maxArea(vector<int>& heights) {
        int maxA = 0, left = 0, right = heights.size() - 1;
        while (left < right) {
            int h = min(heights[left], heights[right]);
            maxA = max(maxA, h * (right - left));

            while (left < right && heights[left] <= h) left++;
            while (left < right && heights[right] <= h) right--;
        }
        return maxA;
    }
};
