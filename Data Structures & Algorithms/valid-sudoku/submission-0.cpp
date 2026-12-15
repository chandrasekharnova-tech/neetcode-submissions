class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) 
    {
        vector<unordered_set<char>> row(9);
        vector<unordered_set<char>> column(9);
        vector<unordered_set<char>> box(9);

        for(int i = 0;i<9;i++)
        {
            for(int j = 0;j<9;j++)
            {
                char val = board[i][j];

                int box_index = (i/3)*3 + (j/3) ;

                if(val == '.')
                continue;

                if(row[i].count(val) || column[j].count(val) || box[box_index].count(val)){
                    return false;
                }
                
                row[i].insert(val);
                column[j].insert(val);
                box[box_index].insert(val);
            }
        }

        return true;
    }
};
