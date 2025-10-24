class Solution {
private:
    void dfs(vector<vector<int>>& isConnected, unordered_map<int, bool> &visited, int u)
    {
        visited[u]=true;

        for (int v=0; v<isConnected.size(); v++)
            if (isConnected[u][v]==1 && !visited[v])
                dfs(isConnected, visited, v);
    }
public:
    int findCircleNum(vector<vector<int>>& isConnected) 
    {
        int n=isConnected.size();
        unordered_map<int, bool> visited;
        int cnt=0;
        for (int i=0; i<n; i++)
        {
            if (!visited[i])
            {
                cnt++;
                dfs(isConnected, visited, i);
            }
        }

        return cnt;
    }
};

// -----------------------------------------------------------------

class Solution {
private:
    void bfs(unordered_map<int, list<int>> &adj, unordered_map<int, bool> &visited, int node)
    {
        queue<int> q;
        q.push(node);
        visited[node]=true;

        while (!q.empty())
        {
            int front=q.front();
            q.pop();

            for (auto i:adj[front])
            {
                if (!visited[i])
                {
                    q.push(i);
                    visited[i]=true;
                }
            }
        }
    }
public:
    int findCircleNum(vector<vector<int>>& isConnected) 
    {
        int n=isConnected.size();

        unordered_map<int, list<int>> adj;
        for (int i=0; i<n; i++)
        {
            for (int j=0; j<n; j++)
            {
                if (i!=j && isConnected[i][j]==1)
                {
                    adj[i].push_back(j);
                    adj[j].push_back(i);
                }
                
            }
        }

        unordered_map<int, bool>visited;
        int cnt=0;
        for (int i=0; i<n; i++)
        {
            if (!visited[i])
            {
                cnt++;
                bfs(adj, visited, i);
            }
        }

        return cnt;
    }
};