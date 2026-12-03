class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_map<int, unordered_set<int>> rowMap;
        unordered_map<int, unordered_set<int>> colMap;
        map<pair<int, int>, unordered_set<int>> subboxMap;

        // row
        for (int i = 0; i < board.size(); i += 1) {
            // col
            for (int j = 0; j < board[0].size(); j += 1) {
                char e = board[i][j]; 
                if (isdigit(e) == 0) {
                    continue;
                }
                if (!subboxMap[{i / 3, j / 3}]
                    .insert(e).second ||
                    !rowMap[i]
                    .insert(e).second ||
                    !colMap[j]
                    .insert(e).second) {
                    return false;
                }
            }
        }
        return true;
    }
};
