class Solution {
   public:
    bool isValidSudoku(vector<vector<char>>& board) {
        uint16_t rows[9] = {0};
        uint16_t cols[9] = {0};
        uint16_t mats[9] = {0};

        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                if (board[i][j] == '.') continue;
                int n = board[i][j] - '1';
                uint16_t b = 1 << n;
                uint16_t m = (i / 3) * 3 + (j / 3);

                if (rows[i] & b || cols[j] & b || mats[m] & b) return false;
                rows[i] |= b;
                cols[j] |= b;
                mats[m] |= b;
            }
        }

        return true;
    }
};
