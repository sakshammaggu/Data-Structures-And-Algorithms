#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void prepareAdjList(vector<vector<int>>& edges, unordered_map<int, list<int>> &adj)
{
    for (int i=0; i<edges.size(); i++)
    {
        int u=edges[i][0];
        int v=edges[i][1];

        adj[u].push_back(v);
        adj[v].push_back(u);    // because it's undirected
    }
}
vector<int> shortestPathInUndirectedGraph(vector<vector<int>> &edges, int n, int src, int dest)
{
    // preparing adj list
    unordered_map<int, list<int>> adj;
    prepareAdjList(edges, adj);

    unordered_map<int, bool> visited;
    unordered_map<int, int> parent;
    queue<int> q;

    q.push(src);
    parent[src]=-1;
    visited[src]=true;

    // doing bfs traversal
    while (!q.empty())
    {
        int front=q.front();
        q.pop();

        for (auto i:adj[front])
        {
            if (!visited[i])
            {
                visited[i]=true;
                parent[i]=front;
                q.push(i);
            }
        }
    }

    vector<int> ans;
    ans.push_back(dest);
    int currNode=dest;

    // finding shortest path
    while (currNode!=src)
    {
        currNode=parent[currNode];
        ans.push_back(currNode);
    }

    reverse(ans.begin(), ans.end());    // reversing to get exact path

    return ans;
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

    int src;
    cout<<"Enter src: ";
    cin>>src;

    int dest;
    cout<<"Enter dest: ";
    cin>>dest;

    cout<<endl;

    vector<int> shortestPath=shortestPathInUndirectedGraph(edges, n, src, dest);
    for (int i=0; i<shortestPath.size(); i++)
    {
        if (i==shortestPath.size()-1)
        {
            cout<<shortestPath[i];
        }
        else
        {
            cout<<shortestPath[i]<<"->";
        }
    }
}