class Solution {
private:
    // recursion and backtracking
    bool solve(vector<vector<char>>& board, string &word, int wIndex, int i, int j)
    {
        if (wIndex==word.length())
            return true;
        
        // out of range
        if ((i<0 || i>=board.size()) || (j<0 || j>=board[0].size()))
            return false;
        
        // char not found in word
        if (board[i][j] != word[wIndex])
            return false;

        char temp=board[i][j];
        board[i][j]='#';

        // checking adjacent
        bool left=solve(board, word, wIndex+1, i, j-1);
        bool right=solve(board, word, wIndex+1, i, j+1);
        bool top=solve(board, word, wIndex+1, i-1, j);
        bool down=solve(board, word, wIndex+1, i+1, j);

        board[i][j]=temp;

        bool found=left || right || top || down;
        return found;
    }
public:
    bool exist(vector<vector<char>>& board, string word) 
    {
        // finding pos of first char
        vector<vector<int>> v;
        for (int i=0; i<board.size(); i++){
            for (int j=0; j<board[i].size(); j++)
                if (board[i][j]==word[0])
                    v.push_back({i, j});
        }

        for (int t=0; t<v.size(); t++)
        {
            int i=v[t][0], j=v[t][1];
            bool check=solve(board, word, 0, i, j);
            if (check)
                return true;
        }

        return false;
    }
};
// time complexity: O(m*n* 4^k)
// space complexity: O(k)