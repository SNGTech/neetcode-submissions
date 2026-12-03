class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        constexpr int boardSize = 9;
        int rowMasks[boardSize] = {0};
        int colMasks[boardSize] = {0};
        int subboxMasks[boardSize] = {0};

        // row
        for (int i = 0; i < boardSize; i += 1) {
            // col
            for (int j = 0; j < boardSize; j += 1) {
                char e = board[i][j]; 
                int subboxInd = (i / 3) * 3 + (j / 3);
                if (isdigit(e) == 0) {
                    continue;
                }
                int val = e - '1';
                int mask = 1 << val;
                if (rowMasks[i] & mask ||
                    colMasks[j] & mask ||
                    subboxMasks[subboxInd] & mask) {
                    return false;
                }
                rowMasks[i] |= mask;
                colMasks[j] |= mask;
                subboxMasks[subboxInd] |= mask;
            }
        }
        return true;
    }
};
