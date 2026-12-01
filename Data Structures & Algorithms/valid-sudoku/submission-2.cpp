class Solution {
   public:
    bool isValidSudoku(vector<vector<char>>& board) {
        array<bool, 81> rows{};
        array<bool, 81> cols{};
        array<bool, 81> mats{};

        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                if (board[i][j] == '.') continue;
                int n = board[i][j] - '1';
                int r = i * 9 + n;
                int c = j * 9 + n;
                int m = ((i / 3) * 3 + (j / 3)) * 9 + n;
                if (rows[r] || cols[c] || mats[m]) return false;
                rows[r] = true;
                cols[c] = true;
                mats[m] = true;
            }
        }

        return true;
    }
};
