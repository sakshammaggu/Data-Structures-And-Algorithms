class NumMatrix {
public:
    int row, col;
    vector<vector<int>> sums;
    NumMatrix(vector<vector<int>>& matrix) {
        row=matrix.size();
        col=row>0 ? matrix[0].size() : 0;

        sums=vector<vector<int>> (row, vector<int>(col));

        for (int i=0; i<row; i++) {
            for (int j=0; j<col; j++) {
                sums[i][j] = matrix[i][j];
                if (j > 0) sums[i][j] += sums[i][j - 1];  // Add value from left cell
                if (i > 0) sums[i][j] += sums[i - 1][j];  // Add value from above cell
                if (i > 0 && j > 0) sums[i][j] -= sums[i - 1][j - 1];  // Remove overlapping region
            }
        }
        
    }
    
    int sumRegion(int row1, int col1, int row2, int col2) {
        int total = sums[row2][col2];
        if (col1 > 0) total -= sums[row2][col1 - 1];  // Exclude left region
        if (row1 > 0) total -= sums[row1 - 1][col2];  // Exclude top region
        if (row1 > 0 && col1 > 0) total += sums[row1 - 1][col1 - 1];  // Add overlapping top-left region
        return total;
    }
};

/**
 * Your NumMatrix object will be instantiated and called as such:
 * NumMatrix* obj = new NumMatrix(matrix);
 * int param_1 = obj->sumRegion(row1,col1,row2,col2);
 */