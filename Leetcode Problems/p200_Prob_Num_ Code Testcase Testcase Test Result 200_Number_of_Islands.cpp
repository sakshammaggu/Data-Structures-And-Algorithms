class Solution {
private:
    bool valid (int i, int j, int &m, int &n)
    {
        if (i>=0 && i<m && j>=0 && j<n)
            return true;
        
        return false;
    }
    void dfs(vector<vector<char>>& grid, int i, int j, map<pair<int, int>, bool> &visited, int &m, int &n)
    {
        // base case
        if (!valid(i, j, m, n) || grid[i][j]=='0' || visited[{i, j}])
            return;

        visited[{i, j}]=true;   // marking visited

        dfs(grid, i, j-1, visited, m, n);   // going left till we can to cover land
        dfs(grid, i, j+1, visited, m, n);   // going right till we can to cover land
        dfs(grid, i-1, j, visited, m, n);   // going up till we can to cover land
        dfs(grid, i+1, j, visited, m, n);   // going down till we can to cover land
    }
public:
    int numIslands(vector<vector<char>>& grid) 
    {
        int m=grid.size(), n=grid[0].size();

        map<pair<int, int>, bool> visited;

        int cnt=0;

        for (int i=0; i<m; i++)
        {
            for (int j=0; j<n; j++)
            {
                // if its a land and not visited, doing dfs
                if (grid[i][j]=='1' && !visited[{i, j}])
                {
                    cnt++;
                    dfs(grid, i, j, visited, m, n);
                }
            }
        }

        return cnt;
    }
};
// time complexity: O(m*n)
// space complexity: O(m*n)