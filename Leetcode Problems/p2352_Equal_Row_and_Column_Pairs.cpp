class Solution {
public:
    int equalPairs(vector<vector<int>>& grid) 
    {
        int count=0;

        int row=grid.size();
        int col=grid[0].size();

        for (int i=0; i<row; i++)
        {
            for (int j=0; j<col; j++)
            {
                bool isEqual = true;

                for (int k = 0; k < row; ++k) 
                {
                    if (grid[i][k] != grid[k][j]) 
                    {
                        isEqual = false;
                        break;
                    }
                }

                if (isEqual) 
                    count++;
            }    
        }

        return count;
    }
};
// time complexity: O(n^3)
// space complexity: O(1)

// --------------------------------------------------------------------------------

class Solution {
public:
    int equalPairs(vector<vector<int>>& grid) 
    {
        int row=grid.size();
        int col=grid[0].size();

        // counting freq of row vectors
        map<vector<int>, int> rowFreq;
        for (int i=0; i<grid.size(); i++)
            rowFreq[grid[i]]++;

        // counting freq of col vectors
        map<vector<int>, int> colFreq;
        for (int j=0; j<col; j++)
        {
            vector<int> colVec;
            for (int i=0; i<row; i++)
                colVec.push_back(grid[i][j]);

            colFreq[colVec]++;
        }
            
        int count=0;
        for (auto x:rowFreq)
        {
            // if row vector map found in col vector map
            if (colFreq.find(x.first)!=colFreq.end())
            {
                count+=(x.second)*(colFreq[x.first]);   // count will be the multiplication of their frequencies
            }
        }

        return count;
    }
};
// time complexity: O(n^2)
// space complexity: O(n)