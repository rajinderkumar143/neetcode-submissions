
class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        bool row[9][9] = {};
        bool col[9][9] = {};
        bool box[9][9] = {};

        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {

                char c = board[i][j];

                // Ignore empty cells
                if (c == '.') {
                    continue;
                }
                // Convert the digit into an index
                int num = c - '1';

                // Identify the 3x3 box
                int boxIndex = (i / 3) * 3 + (j / 3);

                // Check for duplicates
                if (row[i][num] ||
                    col[j][num] ||
                    box[boxIndex][num]) {
                    return false;
                }

                // Record the digit
                row[i][num] = true;
                col[j][num] = true;
                box[boxIndex][num] = true;
            }
        }

        return true;
    }
};
