#include<iostream>
#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> implementUsingAdjacencyMatrix(int n, vector<vector<int>> edges)
{
    vector<vector<int>> ans(n, vector<int>(n, 0));

    for (int i=0; i<edges.size(); i++)
    {
        int x=edges[i][0];
        int y=edges[i][1];

        ans[x][y]=1;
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

        vector<int> v={a,b};
        edges.push_back(v);

        cout<<endl;

        cout<<"Enter temp variable: ";
        cin>>temp;
    }

    cout<<endl;

    vector<vector<int>> adjacencyMatrix=implementUsingAdjacencyMatrix(n, edges);

    cout<<"Adjcancy Matrix: "<<endl;
    for (int i=0; i<adjacencyMatrix.size(); i++)
    {
        for (int j=0; j<adjacencyMatrix[i].size(); j++)
        {
            cout<<adjacencyMatrix[i][j]<<" ";
        }

        cout<<endl;
    }
}