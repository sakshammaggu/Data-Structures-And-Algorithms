#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void prepareAdjList(vector<vector<int>>& edges, unordered_map<int, list<pair<int, int>>> &adj)
{
    for (int i=0; i<edges.size(); i++)
    {
        int u=edges[i][0];
        int v=edges[i][1];
        int weight=edges[i][2];

        adj[u].push_back({v, weight});  
    }
}
void topologicalSortDfs(int node, unordered_map<int, bool>& visited, unordered_map<int, list<pair<int, int>>>& adj, stack<int>& s)
{
    visited[node]=true;

    // for each of its neighbours in the adj list
    for (auto i:adj[node])
    {
        if (!visited[i.first])
        {
            topologicalSortDfs(i.first, visited, adj, s);
        }
    }

    s.push(node);   // while returning from function pushing that node
}
vector<int> shortestPathInDirectedAcyclicGraph(vector<vector<int>> &edges, int n, int src)
{
    // preapring adj list
    unordered_map<int, list<pair<int, int>>> adj;
    prepareAdjList(edges, adj);

    unordered_map<int, bool> visited;

    // finding topological sort of the graph using dfs traversal
    stack<int> s;
    for (int i=0; i<n; i++)
    {
        if (!visited[i])
        {
            topologicalSortDfs(i, visited, adj, s);
        }
    }

    // defining distance vector intially all infinity
    vector<int> distance(n, INT_MAX);
    distance[src]=0;

    // using topological sort, updating distance vector
    while (!s.empty())
    {
        // finding top element
        int top=s.top();
        s.pop();

        if (distance[top]!=INT_MAX)
        {
            // for its neighbouring nodes
            for (auto i:adj[top])
            {
                int weight=distance[top]+i.second;  // finding distance 
                distance[i.first]=min(distance[i.first], weight);   // updating to min distance
            }
        }
    }

    return distance;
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
        int a, b, weight;
        cout<<"Enter edge between a and b and its corresponding weight of the edge: ";
        cin>>a>>b>>weight;

        vector<int> v;
        v.push_back(a);
        v.push_back(b);
        v.push_back(weight);

        edges.push_back(v);

        cout<<endl;

        cout<<"Enter temp variable: ";
        cin>>temp;
    }

    cout<<endl;

    int src;
    cout<<"Enter src: ";
    cin>>src;

    cout<<endl;

    vector<int> distance=shortestPathInDirectedAcyclicGraph(edges, n, src);
    for (int i=0; i<distance.size(); i++)
    {
        cout<<distance[i]<<" ";
    }
}