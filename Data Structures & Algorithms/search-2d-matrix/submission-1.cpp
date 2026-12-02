class Solution {
   public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int rows = matrix.size(), cols = matrix[0].size();
        int leftR = 0, rightR = rows - 1, midR = 0;
        while (leftR <= rightR) {
            midR = leftR + (rightR - leftR) / 2;
            int start = matrix[midR][0], end = matrix[midR][cols - 1];
            if (target < start)
                rightR = midR - 1;
            else if (target > end)
                leftR = midR + 1;
            else
                break;
        }

        int leftC = 0, rightC = cols - 1, midC = 0;
        while (leftC <= rightC) {
            midC = leftC + (rightC - leftC) / 2;
            int num = matrix[midR][midC];
            if (num < target)
                leftC = midC + 1;
            else if (num > target)
                rightC = midC - 1;
            else
                return true;
        }

        return false;
        // Iteration 1
        // int rows = matrix.size(), cols = matrix[0].size(), mid = 0, left = 0,
        //     right = rows * cols - 1;
        // while (left <= right) {
        //     mid = left + (right - left) / 2;
        //     int r = mid / cols, c = mid % cols;
        //     int num = matrix[r][c];
        //     if (num < target)
        //         left = mid + 1;
        //     else if (num > target)
        //         right = mid - 1;
        //     else
        //         return true;
        // }
    }
};
