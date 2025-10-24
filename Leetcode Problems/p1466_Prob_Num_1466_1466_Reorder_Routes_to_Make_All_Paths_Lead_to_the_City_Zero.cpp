class Solution {
private:
    void dfs(unordered_map<int, list<int>> &undirAdj, unordered_map<int, list<int>> &dirAdj, int child, int parent, int &cnt)
    {
        for (auto &x : undirAdj[child]) 
        {
            if (x != parent) 
            {
                // If there is a directed edge from child to x, we need to change it
                if (find(dirAdj[child].begin(), dirAdj[child].end(), x) != dirAdj[child].end()) {
                    cnt++;
                }
                
                dfs(undirAdj, dirAdj, x, child, cnt);
            }
        }
    }
public:
    int minReorder(int n, vector<vector<int>>& connections) 
    {
        unordered_map<int, list<int>> dirAdj;
        unordered_map<int, list<int>> undirAdj;
        for (int i=0; i<connections.size(); i++)
        {
            int u=connections[i][0];
            int v=connections[i][1];
            dirAdj[u].push_back(v);
            undirAdj[u].push_back(v);
            undirAdj[v].push_back(u);
        }

        int cnt=0;
        dfs(undirAdj, dirAdj, 0, -1, cnt);
        return cnt;
    }
};
// time complexity: O(V+E)
// space complexity: O(v)