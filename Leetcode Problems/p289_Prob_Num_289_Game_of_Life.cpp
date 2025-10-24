class Solution {
public:
    void gameOfLife(vector<vector<int>>& board) 
    {
        int m=board.size();
        int n=board[0].size();

        vector<vector<int>> ans(m, vector<int> (n, 0));

        for (int i=0; i<m; i++) {
            for (int j=0; j<n; j++) {
                int ul=(i-1>=0 && j-1>=0)?board[i-1][j-1]:0;
                int u=(i-1>=0)?board[i-1][j]:0;
                int ur=(i-1>=0 && j+1<n)?board[i-1][j+1]:0;

                int l=(j-1>=0)?board[i][j-1]:0;
                int r=(j+1<n)?board[i][j+1]:0;

                int bl=(i+1<m && j-1>=0)?board[i+1][j-1]:0;
                int b=(i+1<m)?board[i+1][j]:0;
                int br=(i+1<m && j+1<n)?board[i+1][j+1]:0;

                int sum=(ul+u+ur)+(l+r)+(bl+b+br);

                if (board[i][j]==1) {
                    if (sum<2 || sum>3) {
                        ans[i][j]=0;
                    } else {
                        ans[i][j]=1;
                    }
                } else {
                    if (sum==3) {
                        ans[i][j]=1;
                    } else {
                        ans[i][j]=0;
                    }
                }
            }
        }

        board=ans;
    }
};
// time complexity: O(m*n)
// space complexity: O(m*n)