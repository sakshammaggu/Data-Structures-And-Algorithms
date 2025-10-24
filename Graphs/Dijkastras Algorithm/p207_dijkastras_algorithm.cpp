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
        adj[v].push_back({u, weight});
    }
}
vector<int> shortestPathInDirectedAcyclicGraph(vector<vector<int>> &edges, int n, int src)
{
    // preapring adj list
    unordered_map<int, list<pair<int, int>>> adj;
    prepareAdjList(edges, adj);

    // defining distance vector intially all infinity
    vector<int> dist(n, INT_MAX);
    dist[src]=0;

    // defining set which will find minimum distance, initially pushing src node
    set<pair<int, int>> s;
    s.insert({0, src});

    while(!s.empty())
    {
        auto top=*(s.begin());  // finding top 

        int nodeDist=top.first;
        int topNode=top.second;

        s.erase(top);   // removing top

        // for neighbouring elements
        for (auto i:adj[topNode])
        {
            // if min dist found
            if (nodeDist + i.second < dist[i.first])
            {
                // finding for node having same distance
                auto sameRecord=s.find({dist[i.first], i.first});
                if (sameRecord!=s.end())
                {
                    s.erase(sameRecord);
                }

                dist[i.first]=nodeDist + i.second;  // updating dist
                s.insert({dist[i.first], i.first}); // inserting into set
            }
        }
    }

    return dist;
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

    cout<<"Distance from src to each node: "<<endl;

    vector<int> distance=shortestPathInDirectedAcyclicGraph(edges, n, src);
    for (int i=0; i<distance.size(); i++)
    {
        cout<<distance[i]<<" ";
    }
}