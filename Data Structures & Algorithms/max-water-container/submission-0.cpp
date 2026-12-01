class Solution {
   public:
    int maxArea(vector<int>& heights) {
        int maxA = 0, left = 0, right = heights.size() - 1;
        while (left < right) {
            int area = min(heights[left], heights[right]) * (right - left);
            maxA = max(maxA,area);
            if(heights[left]<=heights[right])left++;
            else right--;
        }
        return maxA;
    }
};
