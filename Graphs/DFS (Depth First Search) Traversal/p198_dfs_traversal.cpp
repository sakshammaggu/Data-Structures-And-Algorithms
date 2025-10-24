#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void prepareAdjList(vector<pair<int, int>> &edges, unordered_map<int, list<int>>& adj)
{
    for (int i=0; i<edges.size(); i++)
    {
        // finding nodes where the edge is between them
        int u=edges[i].first;
        int v=edges[i].second;

        adj[u].push_back(v);
        adj[v].push_back(u);   // in case of undirected graph
    }
}
void dfs(unordered_map<int, list<int>> &adj, unordered_map<int, bool>& visited, int node, vector<int>& component)
{
    component.push_back(node);
    visited[node]=true;

    for (auto i:adj[node])
    {
        if (!visited[i])
        {
            dfs(adj, visited, i, component);
        }
    }
}
vector<vector<int>> dfsTraversal(int n, vector<pair<int, int>> &edges)
{
    vector<vector<int>> ans;

    unordered_map<int, bool> visited;   // map that will mark node as visited

    // preparing adjacency list
    unordered_map<int, list<int>> adj;
    prepareAdjList(edges, adj);

    for (int i=0; i<n; i++)
    {
        if (!visited[i])
        {
            vector<int> component;
            dfs(adj, visited, i, component);
            ans.push_back(component);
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

    vector<vector<int>> dfsTrav=dfsTraversal(n, edges);

    for (int i=0; i<dfsTrav.size(); i++)
    {
        for (int j=0; j<dfsTrav[i].size(); j++)
        {
            cout<<dfsTrav[i][j]<<" ";
        }
    }
}
// time complexity: O(V)
// space complexity: O(V)