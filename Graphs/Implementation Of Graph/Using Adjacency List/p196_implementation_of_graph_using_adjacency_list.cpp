#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void addEdge(int u, int v, bool direction, unordered_map<int, list<int>>& adj)
{
    adj[u].push_back(v);

    // if direction = 0 then undirected graph and if direction = 1 then directed graph
    if (direction==0)
    {
        adj[v].push_back(u);
    }
}
void printList(unordered_map<int, list<int>>& adj)
{
    for (auto i:adj)
    {
        cout<<i.first<<" -> ";

        for (auto j:i.second)
        {
            cout<<j<<" ";
        }

        cout<<endl;
    }
}
int main()
{
    int n;
    cout<<"Enter no. of nodes: ";
    cin>>n;

    cout<<endl;

    unordered_map<int, list<int>> adj;

    addEdge(0, 1, 0, adj);
    addEdge(1, 2, 0, adj);
    addEdge(2, 3, 0, adj);
    addEdge(3, 4, 0, adj);
    addEdge(1, 3, 0, adj);
    addEdge(0, 4, 0, adj);

    printList(adj);
}