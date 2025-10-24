#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void prepareAdjList(vector<vector<int>>& edges, unordered_map<int, list<int>>& adj)
{
    for (int i=0; i<edges.size(); i++)
    {
        int u=edges[i][0];
        int v=edges[i][1];

        adj[u].push_back(v);
    }
}
void topologicalSortDfs(int node, unordered_map<int, bool>& visited, unordered_map<int, list<int>>& adj, stack<int>& s)
{
    visited[node]=true;

    // for each of its neighbours in the adj list
    for (auto i:adj[node])
    {
        if (!visited[i])
        {
            topologicalSortDfs(i, visited, adj, s);
        }
    }

    s.push(node);   // while returning from function pushing that node
}
vector<int> topologicalSortUsingDfsTraversal(int n, vector<vector<int>>& edges)
{
    // preparing adj list
    unordered_map<int, list<int>> adj;
    prepareAdjList(edges, adj);

    unordered_map<int, bool> visited;
    stack<int> s;

    for (int i=1; i<=n; i++)
    {
        if (!visited[i])
        {
            topologicalSortDfs(i, visited, adj, s);
        }
    }

    // storing the elements in stack to vector, this will be our topological sort
    vector<int> ans;
    while (!s.empty())
    {
        ans.push_back(s.top());
        s.pop();
    }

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

    vector<int> topologicalSort=topologicalSortUsingDfsTraversal(n, edges);

    cout<<"Topological Sort: "<<endl;

    for (int i=0; i<topologicalSort.size(); i++)
    {
        cout<<topologicalSort[i]<<" ";
    }
}
// time complexity: O(V+E)
// space complexity: O(V+E)