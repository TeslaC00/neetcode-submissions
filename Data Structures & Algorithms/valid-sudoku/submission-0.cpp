class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        array<array<bool,9>,9> rows;
        array<array<bool,9>,9> cols;
        array<array<bool,9>,9> mats;

        for(int i=0; i<9; i++){
            for(int j=0; j<9; j++){
                if(board[i][j]=='.') continue;
                int n = board[i][j] - '1';
                int m = i/3 + (j/3)*3;
                if(rows[i][n] || cols[j][n] || mats[m][n]) return false; 
                rows[i][n] = true;
                cols[j][n] = true;
                mats[m][n] = true;
            }
        }
        
        return true;
    }
};
