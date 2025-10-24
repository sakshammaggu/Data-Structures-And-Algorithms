#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void prepareAdjList(vector<vector<int>>& edges, unordered_map<int, list<int>> adj)
{
    for (int i=0; i<edges.size(); i++)
    {
        int u=edges[i][0];
        int v=edges[i][1];

        adj[u].push_back(v);
    }
}
bool cycleDetectDfs(int node, unordered_map<int, list<int>>& adj, unordered_map<int, bool>& visited, unordered_map<int, bool>& dfsVisited)
{
    visited[node]=true;
    dfsVisited[node]=true;  // marking for dfs() true

    // for neighbour nodes of currenct node in adjacency list
    for (auto i:adj[node])
    {
        // if not visited
        if (!visited[i])
        {
            bool cycle=cycleDetectDfs(i, adj, visited, dfsVisited);

            if (cycle==true)
            {
                return true;
            }
        }

        // condition for cycle
        else if (dfsVisited[i]==true)
        {
            return true;
        }
    }

    dfsVisited[node]=false; // again marking it false
    return false;
}
bool cycleDetectionUsingDfsTraversal(int n, vector<vector<int>>& edges)
{
    // preparing adjacecy list
    unordered_map<int, list<int>> adj;
    prepareAdjList(edges, adj);

    unordered_map<int, bool> visited;   // creating map that will mark node as visited
    unordered_map<int, bool> dfsVisited;    // creating map that will mark whose dfs() has been called for which node

    for (int i=1; i<=n; i++)
    {
        if (!visited[i])
        {
            bool cycleDetect=cycleDetectDfs(i, adj, visited, dfsVisited);

            if (cycleDetect==true)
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