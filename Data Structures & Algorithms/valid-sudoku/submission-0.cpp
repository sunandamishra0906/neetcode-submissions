class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        
        //checking row
        for(vector<char>& row : board){
            std::vector<int> freq(9,0);
            for(char c :row){
                if(c>='1'&& c<='9'){
                    freq[c-'1']++;
                }
            }
            for(int i=0; i<9; ++i){
                if(freq[i]>1){
                    return false;
                }
            }

        }
            
        //checking columns
        for(int i =0; i<9; ++i){
            std::vector<int> freq(9,0);
            for(std::vector<char> column : board){
                if(column[i]>='1'&& column[i]<='9'){
                    freq[column[i]-'1']++;
                }
            }
            for(int j =0; j<9; ++j){
                if(freq[j]>1){
                    return false;
                }
            }

        }

        //checking 3*3 boxes
        for(int box =0; box<9; ++box){
            std::vector<int> freq(9,0);
            int startRow = (box / 3) * 3;
            int startCol = (box % 3) * 3;
            for(int r = 0; r<3; ++r){
                for(int c =0; c<3; ++c){
                    if(board[startRow + r][startCol + c]>='1'&& board[startRow + r][startCol + c] <='9'){
                        freq[board[startRow + r][startCol + c] - '1']++;

                    }

                }
            }
            for(int j =0; j<9; ++j){
                if(freq[j]>1){
                    return false;
                }
            }


        }
        return true; 
        
    }
};
