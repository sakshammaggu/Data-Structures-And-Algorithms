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
bool cycleDetectionUsingBfs(int node, unordered_map<int, list<int>>& adj, unordered_map<int, bool>& visited)
{
    unordered_map<int, int> parent; // creating parent map to keep a track on who is the parent of the node
    parent[node]=-1;    // initial parent of src node is -1
    visited[node]=true; 

    // pushing initial node to queue
    queue<int> q;
    q.push(node);
    
    // loop till queue gets emptied
    while (!q.empty())
    {
        // finding out front node
        int front=q.front();
        q.pop();

        // checking for each neighbouring element
        for (auto i:adj[front])
        {
            // condition for cycle
            if ((visited[i]==true) && (i!=parent[front]))
            {
                return true;
            }

            // if not visited 
            else if (!visited[i])
            {
                q.push(i);  // pushing it into queue
                visited[i]=true;    // marking it visited
                parent[i]=front;    // mapping parent
            }
        }
    }

    return false;
}
bool cycleDetectionUsingBfsTraversal(int n, vector<vector<int>> &edges)
{
    // preparing adjacency list
    unordered_map<int, list<int>> adj;
    prepareAdjList(edges, adj);

    unordered_map<int, bool> visited;   // creating map to mark node as visited

    for (int i=0; i<n; i++)
    {
        if (!visited[i])
        {
            bool ans=cycleDetectionUsingBfs(i, adj, visited);   // checking cycle for each node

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

    bool cycleDetection=cycleDetectionUsingBfsTraversal(n, edges);

    if (cycleDetection)
    {
        cout<<"Yes, there is a cycle"<<endl;
    }
    else
    {
        cout<<"No, there is not a cycle"<<endl;
    }
}
// time complexity: O(V+E)
// space complexity: O(V)