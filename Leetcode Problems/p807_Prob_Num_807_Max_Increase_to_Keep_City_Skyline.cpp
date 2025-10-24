class Solution {
public:
    int maxIncreaseKeepingSkyline(vector<vector<int>>& grid) {
        int n=grid.size();

        // finding highest in each col
        vector<int> north;
        for (int j=0; j<n; j++) {
            int maxi=INT_MIN;
            for (int i=0; i<n; i++) {
                maxi=max(maxi, grid[i][j]);
            }
            north.push_back(maxi);
        }

        // finding highest in each row
        vector<int> west;
        for (int i=0; i<n; i++) {
            int maxi=INT_MIN;
            for (int j=0; j<n; j++) {
                maxi=max(maxi, grid[i][j]);
            }
            west.push_back(maxi);
        }

        // finding change in increasing height
        int ans=0;
        for (int i=0; i<n; i++) {
            for (int j=0; j<n; j++) {
                int temp=min(west[i], north[j]);
                ans+=temp-grid[i][j];
            }
        }

        return ans;
    }
};
// time complexity: O(n^2)
// space complexity: O(n)