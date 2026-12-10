class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        if (!horizontal(board) || !vertical(board) || !square(board)) return false;
        return true;
    }
    bool horizontal(vector<vector<char>>& board) {
        for(int i = 0; i < 9; i++){
            int check[9] = {};
            for (int j = 0; j < 9; j++) {
                if (board[i][j] == '.') continue;
                if (check[board[i][j] - '1'] == 1) return false;
                check[board[i][j] - '1']++;
            }
        }
        return true;
    }
    bool vertical(vector<vector<char>>& board) {
        for(int i = 0; i < 9; i++){
            int check[9] = {};
            for (int j = 0; j < 9; j++) {
                if (board[j][i] == '.') continue;
                if (check[board[j][i] - '1'] == 1) return false;
                check[board[j][i] - '1']++;
            }
        }
        return true;
    }
    bool square(vector<vector<char>>& board) {
        for(int i = 0; i < 9; i += 3){
            for (int j = 0; j < 9; j += 3) {
                if(!smallsquare(i, j, board)) return false; 
            }
        }
        return true;
    }
    bool smallsquare(int x, int y, vector<vector<char>>& board) {
        int check[9] = {};
        for(int i = 0; i < 3; i++){
            for(int j = 0; j < 3; j++) {
                if (board[x + i][y + j] == '.') continue;
                if (check[board[x + i][y + j] - '1'] == 1) return false;
                check[board[x + i][y + j] - '1']++;
            }
        }
        return true;
    }
};
