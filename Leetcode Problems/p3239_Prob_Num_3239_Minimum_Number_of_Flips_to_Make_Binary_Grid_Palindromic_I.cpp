class Solution {
public:
    int minFlips(vector<vector<int>>& grid) 
    {
        int m=grid.size();
        int n=grid[0].size();

        // finding for cols which can be palindromic on flipping
        int col=0;
        for (int i=0; i<m; i++)
        {
            int l=0, r=n-1;
            while (l<r)
            {
                if (grid[i][l]!=grid[i][r])
                    col++;
                
                l++;
                r--;
            }
        }

        // finding for rows which can be palindromic on flipping
        int row=0;
        for (int j=0; j<n; j++)
        {
            int l=0, r=m-1;
            while (l<r)
            {
                if (grid[l][j]!=grid[r][j])
                    row++;
                
                l++;
                r--;
            }
        }

        int ans=min(row, col);
        return ans;
    }
};
// time complexity: O(m*n)
// space complexity: O(1)