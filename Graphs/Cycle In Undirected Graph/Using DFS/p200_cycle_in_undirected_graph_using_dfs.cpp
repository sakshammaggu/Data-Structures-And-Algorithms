#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void prepareAdjList(vector<vector<int>> &edges, unordered_map<int, list<int>>& adj)
{
    for (int i=0; i<edges.size(); i++)
    {
        int u=edges[i][0];
        int v=edges[i][1];

        adj[u].push_back(v);
        adj[v].push_back(u);
    }
}
bool cycleDetectionUsingDfs(int node, int parent, unordered_map<int, list<int>>& adj, unordered_map<int, bool>& visited)
{
    visited[node]=true;

    // for each neighbouring elements of node
    for (auto i:adj[node])
    {
        if (!visited[i])
        {
            bool ans=cycleDetectionUsingDfs(i, node, adj, visited); // recursive call for neighbouring elements

            if (ans)
            {
                return true;
            }
        }

        // condition for cycle
        else if (i!=parent)
        {
            return true;
        }
    }

    return false;
}
bool cycleDetectionUsingDfsTraversal(int n, vector<vector<int>>& edges)
{
    // preparing adjacency list
    unordered_map<int, list<int>> adj;
    prepareAdjList(edges, adj);

    unordered_map<int, bool> visited;

    for (int i=0; i<n; i++)
    {
        if (!visited[i])
        {
            bool ans=cycleDetectionUsingDfs(i, -1, adj, visited);   // checking cycle for each node

            if (ans)
            {
                return true;
            }
        }
    }

    return false;
}
int main()
{
    int n;
    cout<<"Enter no. of nodes: ";
    cin>>n;

    cout<<endl;

    vector<vector<int>> edges;

    int temp;
    cout<<"Enter temp variable: ";
    cin>>temp;
    while (temp!=0)
    {
        int a, b;
        cout<<"Enter edge between a and b: ";
        cin>>a>>b;

        vector<int> v;
        v.push_back(a);
        v.push_back(b);

        edges.push_back(v);

        cout<<endl;

        cout<<"Enter temp variable: ";
        cin>>temp;
    }

    cout<<endl;

    bool cycleDetection=cycleDetectionUsingDfsTraversal(n, edges);

    if (cycleDetection)
    {
        cout<<"Yes, there is a cycle"<<endl;
    }
    else
    {
        cout<<"No, there is not a cycle"<<endl;
    }
}