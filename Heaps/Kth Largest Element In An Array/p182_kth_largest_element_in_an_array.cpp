#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int kthLargestInAnArray(vector<int> v, int k)
{
    priority_queue<int, vector<int>, greater<int>> pq; // making minheap

    // pushing first k elements into heap
    for (int i=0; i<k; i++)
    {
        pq.push(v[i]);
    }

    // for the rest of the elements 
    for (int i=k; i<v.size(); i++)
    {
        // if any element is less than top of maxheap
        if (v[i]>pq.top())
        {
            pq.pop();   // popping out the top element
            pq.push(v[i]);  // pushing the element which is less
        }
    }

    return pq.top();    // this will be our kth smallest element
}
int main()
{
    int data;
    vector<int> v;

    while (true)
    {
        cout<<"Enter data (enter -1 to stop): ";
        cin>>data;

        if (data == -1)
        {
            break;
        }
            
        v.push_back(data);
    }

    int k;
    cout<<"Enter the value of k of which we have to find the kth largest element:";
    cin>>k;

    int kthLargest=kthLargestInAnArray(v, k);
    cout<<"Kth Smallest: "<<kthLargest<<endl;
}