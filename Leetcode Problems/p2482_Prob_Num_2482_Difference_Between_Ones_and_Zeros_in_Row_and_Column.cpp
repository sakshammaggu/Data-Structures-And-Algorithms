class Solution {
private:
    void findOnesAndZeroesInEachRowAndCol(vector<vector<int>>& grid, unordered_map<int, int> &onesInEachRow, unordered_map<int, int> &zeroesInEachRow, unordered_map<int, int> &onesInEachCol, unordered_map<int, int> &zeroesInEachCol)
    {
        // i = row & j = col
        for (int i=0; i<grid.size(); i++)
        {
            int cnt1=0;
            int cnt0=0;

            for (int j=0; j<grid[i].size(); j++)
            {
                if (grid[i][j]==1)
                {
                    cnt1++;
                }
                else 
                {
                    cnt0++;
                }
            }

            onesInEachRow[i]=cnt1;
            zeroesInEachRow[i]=cnt0;
        }

        // i = col & j = row
        for (int i=0; i<grid[0].size(); i++)
        {
            int cnt1=0;
            int cnt0=0;

            for (int j=0; j<grid.size(); j++)
            {
                if (grid[j][i]==1)
                {
                    cnt1++;
                }
                else 
                {
                    cnt0++;
                }
            }

            onesInEachCol[i]=cnt1;
            zeroesInEachCol[i]=cnt0;
        }
    }
public:
    vector<vector<int>> onesMinusZeros(vector<vector<int>>& grid) 
    {
        // finding no. of ones and zeroes in each row and col
        unordered_map<int, int> onesInEachRow;
        unordered_map<int, int> zeroesInEachRow;
        unordered_map<int, int> onesInEachCol;
        unordered_map<int, int> zeroesInEachCol;

        findOnesAndZeroesInEachRowAndCol(grid, onesInEachRow, zeroesInEachRow, onesInEachCol, zeroesInEachCol);

        int rows=grid.size();
        int cols=grid[0].size();
        vector<vector<int>> ans(rows, vector<int>(cols));

        for (int i=0; i<rows; i++)
        {
            for (int j=0; j<cols; j++)
            {
                ans[i][j]=onesInEachRow[i]+onesInEachCol[j]-zeroesInEachRow[i]-zeroesInEachCol[j];  // updating our ans vector
            }
        }

        return ans;
    }
};
// time complexity: O(m*n)
// space complexity: O(m+n)