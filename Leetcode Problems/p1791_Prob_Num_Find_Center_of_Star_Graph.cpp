class Solution {
private:
    void createAdjacencyList(vector<vector<int>> &edges, unordered_map<int, list<int>> &adj)
    {
        for (int i=0; i<edges.size(); i++)
        {
            int u=edges[i][0];
            int v=edges[i][1];

            // undirected graph
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
    }
    int getStartNode(unordered_map<int, list<int>> &adj, int &size)
    {
        // traversing in map; if we got corresponding list of size equals to size of edges vector then that is starNode
        for (auto [node, list]:adj)
        {
            if (list.size()==size)
            {
                return node;
            }
        }

        return -1;
    }
public:
    int findCenter(vector<vector<int>>& edges) 
    {
        // to create adjacency list
        unordered_map<int, list<int>> adj;
        createAdjacencyList(edges, adj);

        int size=edges.size();  // size of edges vector
        int starNode=getStartNode(adj, size);   // getting starNode

        return starNode;
    }
};
// time complexity: O(n)
// space complexity: O(n)