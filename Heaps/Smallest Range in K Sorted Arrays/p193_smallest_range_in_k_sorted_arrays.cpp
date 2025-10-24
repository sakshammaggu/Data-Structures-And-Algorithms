#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class node
{
    public:
    int data;
    int i;
    int j;

    node(int data, int row, int col)
    {
        this->data=data;
        i=row;
        j=col;
    }
};
class compare
{
    public:

    bool operator() (node* a, node* b)
    {
        return a->data>b->data;
    }
};
vector<int> create_kth_array(int k, int j, int n)
{
    vector<int> vector;

    for (int i=0; i<n; i++)
    {
        int data;
        cout<<"Enter value "<<i+1<<" for array "<<j+1<<": ";
        cin>>data;
        vector.push_back(data);
    }

    return vector;
}
pair<int, int> smallestRangeInKSortedArrays(vector<vector<int>> &v, int k, int n)
{
    // taking min and max for range [min, max]
    int mini=INT_MAX;
    int maxi=INT_MIN;

    priority_queue<node*, vector<node*>, compare> minHeap;  // creating minheap

    // for every first element of every vector in v
    for (int i=0; i<k; i++)
    {
        int element=v[i][0];

        // updating mini and maxi
        mini=min(mini, element);
        maxi=max(maxi, element);

        // pushing first element into minheap
        node* temp=new node(element, i, 0);
        minHeap.push(temp);
    }

    // ans of our smallest range
    int start=mini;
    int end=maxi;

    // loop till minheap gets emptied
    while (!minHeap.empty())
    {
        // taking top element
        node* temp=minHeap.top();
        minHeap.pop();

        mini=temp->data;    // updating mini

        // if smallest range found
        if (maxi-mini < end-start)
        {
            start=mini; // updating start
            end=maxi;   // updating end
        }

        // if next element of same vector is present then inserting into minheap
        if (temp->j+1 < n)
        {
            maxi=max(maxi, v[temp->i][temp->j+1]);

            node* ptr=new node(v[temp->i][temp->j+1], temp->i, temp->j+1);
            minHeap.push(ptr);
        }

        // else break
        else
        {
            break;
        }
    }

    return {start, end};
}
int main()
{
    int k;
    cout<<"Enter the value of k: ";
    cin>>k;

    int n;
    cout<<"Enter the value of n: ";
    cin>>n;

    cout<<endl;

    vector<vector<int>> v;

    for (int i=0; i<k; i++)
    {
        vector<int> temp=create_kth_array(k, i, n);
        v.push_back(temp);
        cout<<endl;
    }

    cout<<endl;

    pair<int, int> p=smallestRangeInKSortedArrays(v, k, n);

    cout<<"Smallest Range: ["<<p.first<<", "<<p.second<<"]";
}
// time complexity: o(n*k (log(k)))
// space complexity: o(n*k)