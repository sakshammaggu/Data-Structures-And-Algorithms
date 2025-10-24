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
vector<int> create_kth_array(int k, int i)
{
    vector<int> vector;

    int data;
    cout<<"Enter value for array "<<i+1<<": ";
    cin>>data;
    vector.push_back(data);

    while (1)
    {
        cout<<"Enter value for array "<<i+1<<": ";
        cin>>data;
        if (data==-1)
        {
            break;
        }
        vector.push_back(data);
    }

    return vector;
}
vector<int> merge_k_sorted_arrays(vector<vector<int>> v, int k)
{
    vector<int> ans;
    priority_queue<node*, vector<node*>, compare> minHeap;  // building minheap

    // pushing only first element in format of class node of all the k arrays into minheap
    for (int i=0; i<k; i++)
    {
        node* temp=new node(v[i][0], i, 0);
        minHeap.push(temp);
    }

    // loop till minheap gets empty
    while (!minHeap.empty())
    {
        // taking top element
        node* temp=minHeap.top();
        minHeap.pop();

        ans.push_back(temp->data);  // pushing the data of the top element

        // assigning row and col of that element
        int i=temp->i;
        int j=temp->j;

        // checking is the next element of that array only exists then pushing into minheap
        if ((j+1)<v[i].size())
        {
            node* next=new node(v[i][j+1], i, j+1);
            minHeap.push(next);
        }
    }

    return ans;
}
int main()
{
    int k;
    cout<<"Enter the value of k: ";
    cin>>k;

    cout<<endl;

    vector<vector<int>> v;

    for (int i=0; i<k; i++)
    {
        vector<int> temp=create_kth_array(k, i);
        v.push_back(temp);
        cout<<endl;
    }

    cout<<endl;
    cout<<"Merged Array: "<<endl;

    vector<int> mergedArray=merge_k_sorted_arrays(v, k);

    for (int i=0; i<mergedArray.size(); i++)
    {
        cout<<mergedArray[i]<<" ";
    }
}
// time complexity: o(n*k (log(k)))
// space complexity: o(n*k)