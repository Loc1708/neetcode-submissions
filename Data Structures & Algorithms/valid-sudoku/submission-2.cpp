class Solution {
   public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<unordered_set<char>> hang(9);
        vector<unordered_set<char>> cot(9);
        vector<unordered_set<char>> box(9);
        for (int i = 0; i < board.size(); i++) {
            for (int j = 0; j < board[i].size(); j++) {
                if (board[i][j] != '.') {
                    if (hang[i].find(board[i][j]) != hang[i].end()) {
                        return false;
                    }
                    hang[i].insert(board[i][j]);
                    if (cot[j].find(board[i][j]) != cot[j].end()) {
                        return false;
                    }
                    cot[j].insert(board[i][j]);

                    if (box[(i / 3) * 3 + (j / 3)].find(board[i][j]) !=
                        box[(i / 3) * 3 + (j / 3)].end()) {
                        return false;
                    }
                    box[(i / 3) * 3 + (j / 3)].insert(board[i][j]);
                }
            }
        }
        return true;
    }
};
