class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) 
    {
        int row=matrix.size(), col=matrix[0].size();
        vector<pair<int, int>> v;
        
        // finding where all zeroes are
        for (int i=0; i<row; i++) {
            for (int j=0; j<col; j++) {
                if (matrix[i][j]==0)
                    v.push_back({i, j});
            }
        }

        for (int i=0; i<v.size(); i++)
        {
            int r=v[i].first, c=v[i].second;

            // setting complete col to 0
            for (int i=0; i<row; i++)
                matrix[i][c]=0;
                    
            // setting complete row to 0
            for (int j=0; j<col; j++)
                matrix[r][j]=0;
        }
    }
};
// time complexity: O((m*n)*(m+n))
// space complexity: O(m*n)

// -------------------------------------------------------------------

class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) 
    {
        int row=matrix.size(), col=matrix[0].size();

        // set used to remove duplicacy
        set<pair<int, int>> rows;
        set<pair<int, int>> cols;

        for (int i=0; i<row; i++)
        {
            for (int j=0; j<col; j++)
            {
                if (matrix[i][j]==0)
                {
                    int r=i, c=j;

                    // pushing all rows elements to rows set
                    for (int x=0; x<row; x++)
                        rows.insert({x, c});
                            
                    // pushing all col elements to cols set
                    for (int y=0; y<col; y++)
                        cols.insert({r, y});
                }
            }
        }

        for (auto x:rows)
        {
            int r=x.first, c=x.second;
            matrix[r][c]=0;
        }

        for (auto y:cols)
        {
            int r=y.first, c=y.second;
            matrix[r][c]=0;
        }
    }
};
// time complexity: O((m*n)*(m+n))
// space complexity: O(m+n)

// -------------------------------------------------------------------

