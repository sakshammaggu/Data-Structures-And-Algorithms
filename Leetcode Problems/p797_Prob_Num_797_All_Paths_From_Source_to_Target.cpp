class Solution {
private:
    void createAdjList(vector<vector<int>> &graph, unordered_map<int, vector<int>> &adj)
    {
        for (int i=0; i<graph.size(); i++)
        {
            adj[i]=graph[i];
        }
    }

    void dfs(unordered_map<int, vector<int>> &adj, int node, vector<vector<int>> &ans, vector<int> &v, int &dest)
    {
        // if we reached n-1 node then returning our ans
        if (node==dest)
        {
            v.push_back(node);
            ans.push_back(v);
            return;
        }

        v.push_back(node);  // pushing nodes that coming into our path

        // for all the nodes in the adj list of that particular node
        for (auto i:adj[node])
        {
            dfs(adj, i, ans, v, dest);
            v.pop_back();   // on returing poppig back because our path has not been find out
        }
    }
public:
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) 
    {
        int startNode=0;
        int destNode=graph.size()-1;

        // creating adj list of the graph
        unordered_map<int, vector<int>> adj;
        createAdjList(graph, adj);

        vector<vector<int>> ans;

        vector<int> v;  // path vector
        
        dfs(adj, startNode, ans, v, destNode);  // dfs traversal

        return ans;
    }
};
// time complexity: O(V+E)
// space complexity: O(V+E)