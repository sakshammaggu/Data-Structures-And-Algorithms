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
vector<int> topologicalSortUsingBfsTraversal(int n, vector<vector<int>>& edges)
{
    // preparing adj list
    unordered_map<int, list<int>> adj;
    prepareAdjList(edges, adj);

    // finding indegree of all nodes
    vector<int> indegree(n);
    for (auto i:adj)
    {
        for (auto j:i.second)
        {
            indegree[j]++;
        }
    }

    // pushing nodes which has indegree 0
    queue<int> q;
    for (int i=0; i<n; i++)
    {
        if (indegree[i]==0)
        {
            q.push(i);
        }
    }

    vector<int> ans;

    while (!q.empty())
    {
        int front=q.front();
        q.pop();

        ans.push_back(front);

        for (auto i:adj[front])
        {
            indegree[i]--;
            if (indegree[i]==0)
            {
                q.push(i);
            }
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

    vector<int> topologicalSort=topologicalSortUsingBfsTraversal(n, edges);

    cout<<"Topological Sort: "<<endl;

    for (int i=0; i<topologicalSort.size(); i++)
    {
        cout<<topologicalSort[i]<<" ";
    }
}
// time complexity: O(V+E)
// space complexity: O(V+E)