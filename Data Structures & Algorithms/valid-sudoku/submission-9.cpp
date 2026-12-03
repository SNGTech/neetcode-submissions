class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_map<int, unordered_set<int>> rowMap;
        unordered_map<int, unordered_set<int>> colMap;
        map<pair<int, int>, unordered_set<int>> subboxMap;
        vector<pair<int, int>> sqrOffsets = {
            {-1, -1}, {0, -1}, {1, -1},
            {-1,  0}, {0,  0}, {1,  0},
            {-1,  1}, {0,  1}, {1,  1}
        };

        // row
        for (int i = 1; i < board.size(); i += 3) {
            // col
            for (int j = 1; j < board[0].size(); j += 3) {
                // 3x3 scanner
                for (const pair offset : sqrOffsets) {
                    int row = i + offset.first;
                    int col = j + offset.second;
                    char e = board[row][col]; 
                    if (isdigit(e) == 0) {
                        continue;
                    }
                    if (!subboxMap[{i, j}]
                        .insert(e).second ||
                        !rowMap[row]
                        .insert(e).second ||
                        !colMap[col]
                        .insert(e).second) {
                        return false;
                    }
                }
            }
        }
        return true;
    }
};
