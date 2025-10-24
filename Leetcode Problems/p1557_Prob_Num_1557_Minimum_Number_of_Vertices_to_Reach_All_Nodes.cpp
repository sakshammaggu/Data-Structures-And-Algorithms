class Solution {
public:
    vector<int> findSmallestSetOfVertices(int n, vector<vector<int>>& edges) 
    {
        vector<int> ans;

        // initially setting indegree o all nodes to 0
        vector<pair<int, int>> indegree;
        for (int i=0; i<n; i++)
        {
            indegree.push_back({i, 0});
        }

        // calculating indegree of each node
        for (int i=0; i<edges.size(); i++)
        {
            indegree[edges[i][1]].second++;
        }

        // if indegree of particular node is 0 then it's our ans
        for (int i=0; i<indegree.size(); i++)
        {
            if (indegree[i].second==0)
            {
                ans.push_back(indegree[i].first);
            }
        }

        return ans;
    }
};
// time complexity: O(V+E)
// space complexity: O(V)