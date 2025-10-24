class Solution {
private:
    void primary_diagonal_sum(vector<vector<int>>&mat, int &sum)
    {
        // starting from 0th row and 0th col and going till last element
        int i=0;
        int j=0;
        while (i<mat.size())
        {
            sum+=mat[i][j];
            i++;
            j++;
        }
    }
    void secondary_diagonal_sum(vector<vector<int>>&mat, int &sum)
    {
        // starting from 0th row and last col
        int i=0;
        int j=mat[0].size()-1;
        while (i<mat.size())
        {
            if (i!=j)
            {
                sum+=mat[i][j];
            }
            i++;
            j--;
        }
    }
public:
    int diagonalSum(vector<vector<int>>& mat) 
    {
        // if it has only one row then there are no diagnol elements
        if (mat.size()==1)
        {
            return mat[0][0];
        }

        int sum=0;

        primary_diagonal_sum(mat, sum); // calculates sum in primary diagonal

        secondary_diagonal_sum(mat, sum);   // calculates sum in secondary diagonal

        return sum;
    }
};
// time complexity: o(n)
// space complexity: o(1)