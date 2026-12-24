class Solution {
public:
    bool isValid(vector<vector<char>>& board, int row, int col, char move) {
        int m = board.size();
        int n = board[0].size();
        if (move == 'R') {
            if (col + 1 >= n || board[row][col + 1] == '1') {
                return false;
            }
        } else if (move == 'L') {
            if (col <= 0 || board[row][col - 1] == '1') {
                return false;
            }
        } else if (move == 'D') {
            if (row + 1 >= m || board[row + 1][col] == '1') {
                return false;
            }
        } else if (move == 'U') {
            if (row <= 0 || board[row - 1][col] == '1') {
                return false;
            }
        }

        return true;
    }

    void solve(bool& ans, vector<vector<char>>& board, string& word, int idx,
               int row, int col, string curr) {

        if (board[row][col] == word[idx] && idx==word.size()-1) {
            ans= true;
            return;
        }
        if (idx >= word.size()) {
            if (curr == word)
                ans = true;
            return;
        }

        int m = board.size();
        int n = board[0].size();

        if (board[row][col] == word[idx]) {

            char temp = board[row][col];
            curr += board[row][col];

            board[row][col] = '1';
            if (isValid(board, row, col, 'R')) {
                solve(ans, board, word, idx + 1, row, col + 1, curr);
            }
            if (isValid(board, row, col, 'L')) {
                solve(ans, board, word, idx + 1, row, col - 1, curr);
            }
            if (isValid(board, row, col, 'D')) {
                solve(ans, board, word, idx + 1, row + 1, col, curr);
            }
            if (isValid(board, row, col, 'U')) {
                solve(ans, board, word, idx + 1, row - 1, col, curr);
            }
            curr.pop_back();
            board[row][col] = temp;
        }
    }

    bool exist(vector<vector<char>>& board, string word) {
        int m = board.size();
        int n = board[0].size();
        bool ans = false;

        for (int i = 0; i < m; i++) {

            for (int j = 0; j < n; j++) {
                solve(ans, board, word, 0, i, j, "");
            }
        }

        return ans;
    }
};