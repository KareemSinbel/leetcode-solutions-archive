// Last updated: 1/1/2027, 2:02:23 AM
class Solution {
public:

    int rows = 0;
    int cols = 0;

    bool backtrack(vector<vector<char>>& board, string word, int row, int col, int i)
    {
        if(i == word.size())
            return true;
        
        if(row < 0 || col < 0 || row >= rows || col >= cols || word[i] != board[row][col])
            return false;
        
        char temp = board[row][col];
        board[row][col] = '\0';

        if (backtrack(board, word ,row + 1, col, i + 1) || backtrack(board, word ,row - 1, col, i + 1)
            || backtrack(board, word ,row, col + 1, i + 1) || backtrack(board, word ,row, col - 1, i + 1)) 
            {
                return true;
            }
            
        board[row][col] = temp; 
        return false;
        
    } 

    bool exist(vector<vector<char>>& board, string word) 
    {
        rows = board.size();
        cols = board[0].size();

        for(int i = 0; i < rows; i++)
            for(int j = 0; j < cols; j++)
                if(backtrack(board, word, i, j, 0))
                    return true;

        return false;
    }
};