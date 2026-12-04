class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
     unordered_set<string> seen;
        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                char num = board[i][j];
                if (num != '.') {
                    string row_key = "row" + to_string(i) + "-" + num;
                    string col_key = "col" + to_string(j) + "-" + num;
                    string box_key = "box" + to_string(i / 3) + to_string(j / 3) + "-" + num;

                    if (seen.count(row_key) || seen.count(col_key) || seen.count(box_key)) {
                        return false;
                    }

                    seen.insert(row_key);
                    seen.insert(col_key);
                    seen.insert(box_key);
                }
            }
        }
        return true;
    }
};
