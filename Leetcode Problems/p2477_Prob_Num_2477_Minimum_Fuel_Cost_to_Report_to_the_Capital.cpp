class Solution {
private:
    long long dfs(vector<vector<int>> &adj, int node, int parent, long long &fuel, int &seats)
    {
        int totalPassenger=1;   // including curr node
        for (auto &child:adj[node])
        {
            if (child!=parent)
                totalPassenger+=dfs(adj, child, node, fuel, seats); // calculating total no. of passengers standing at curr node to reach 0
        }

        if (node!=0)
            fuel+=ceil((double)totalPassenger/seats);

        return totalPassenger;
    }
public:
    long long minimumFuelCost(vector<vector<int>>& roads, int seats) 
    {
        int n = roads.size() + 1;
        vector<vector<int>> adj(n);
        for (auto& road : roads) {
            adj[road[0]].push_back(road[1]);
            adj[road[1]].push_back(road[0]);
        }

        long long fuel=0;
        dfs(adj, 0, -1, fuel, seats);

        return fuel;
    }
};
// time complexity: O(V+E)
// space complexity: O(v)