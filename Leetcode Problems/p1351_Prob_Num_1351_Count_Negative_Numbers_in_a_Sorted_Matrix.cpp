class Solution {
public:
    int countNegatives(vector<vector<int>>& grid) 
    {
        int count=0;    

        // two pointer approach
        int i=0;
        int j=0;

        while (1)
        {
            // if less than 0
            if (grid[i][j]<0)
            {
                count++;    // updating count
            }

            // if reached last element of the matrix then break
            if (i==grid.size()-1 && j==grid[0].size()-1)
            {
                break;
            }

            // if reached last element of column 
            if (i==grid.size()-1)
            {
                j++;    // incrementing column
                i=0;    // row again sets to 0
                continue;   // continue the loop
            }

            i++;    // else incrementing the row
        }

        return count;
    }
};
// time complexity: o(m+n)
// space complexity: o(1)