#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void prepareAdjList(vector<pair<int, int>> &edges, unordered_map<int, set<int>>& adj)
{
    for (int i=0; i<edges.size(); i++)
    {
        // finding nodes where the edge is between them
        int u=edges[i].first;
        int v=edges[i].second;

        adj[u].insert(v);
        adj[v].insert(u);   // in case of undirected graph
    }
}
void bfs(unordered_map<int, set<int>> &adj, unordered_map<int, bool>& visited, vector<int>& ans, int node)
{
    // initially creating queue and pushing node
    queue<int> q;
    q.push(node);
    visited[node]=true;

    // loop till queue gets emptied
    while (!q.empty())
    {
        // taking front node
        int frontNode=q.front();
        q.pop();

        ans.push_back(frontNode);   // pushing into ans

        // pushing neighbouring nodes to queue
        for (auto i:adj[frontNode])
        {
            if (!visited[i])
            {
                q.push(i);
                visited[i]=true;
            }
        }
    }
}
vector<int> bfsTraversal(int n, vector<pair<int, int>> &edges)
{
    vector<int> ans;

    unordered_map<int, bool> visited;   // map that will mark node as visited

    // preparing adjacency list
    unordered_map<int, set<int>> adj;
    prepareAdjList(edges, adj);

    // loop is used for disconnected graph (for different components)
    for (int i=0; i<n; i++)
    {
        if (!visited[i])
        {
            bfs(adj, visited, ans, i);
        }
    }

    return ans;
}
int main()
{
    int n;
    cout<<"Enter no. of nodes: ";
    cin>>n;

    cout<<endl;

    vector<pair<int, int>> edges;

    int temp;
    cout<<"Enter temp variable: ";
    cin>>temp;
    while (temp!=0)
    {
        int a, b;
        cout<<"Enter edge between a and b: ";
        cin>>a>>b;

        edges.push_back({a,b});

        cout<<endl;

        cout<<"Enter temp variable: ";
        cin>>temp;
    }

    cout<<endl;

    vector<int> bfsTrav=bfsTraversal(n, edges);

    for (int i=0; i<bfsTrav.size(); i++)
    {
        cout<<bfsTrav[i]<<" ";
    }
}
// time complexity: O(V+E)
// space complexity: O(V)