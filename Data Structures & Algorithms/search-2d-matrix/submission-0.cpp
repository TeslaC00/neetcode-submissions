class Solution {
   public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int rows = matrix.size(), cols = matrix[0].size(), mid = 0, left = 0,
            right = rows * cols - 1;
        while (left <= right) {
            mid = left + (right - left) / 2;
            int r = mid / cols, c = mid % cols;
            int num = matrix[r][c];
            if (num < target)
                left = mid + 1;
            else if (num > target)
                right = mid - 1;
            else
                return true;
        }
        return false;
    }
};
