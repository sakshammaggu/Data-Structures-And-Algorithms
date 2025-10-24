class Solution {
public:
    void rotate(vector<vector<int>>& matrix) 
    {
        int row=matrix.size();
        int col=matrix[0].size();

        vector<vector<int>> ans(row, vector<int>(col));

        for (int i=row-1; i>=0; i--)
        {
            for (int j=0; j<col; j++)
            {
                ans[i][j]=matrix[row-1-j][i];   // statement to rotate matrix 90 deg clockwise
            }
        }

        for (int i=0; i<row; i++)
        {
            for (int j=0; j<col; j++)
            {
                matrix[i][j]=ans[i][j];
            }
        }
    }   
};
// time complexity: O(row*col)
// space complexity: O(row*col)