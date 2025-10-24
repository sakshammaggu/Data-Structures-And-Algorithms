#include<iostream>
#include<bits/stdc++.h>
using namespace std;

// heapify algorithm
void heapify(vector<int> &arr, int n, int i)
{
    // 0 based indexing

    int largest=i;
    int leftChild=2*i+1;  // finding left child index
    int rightChild=2*i+2;   // finding right child index

    // updating largest
    if (leftChild<n && arr[largest]<arr[leftChild])
    {
        largest=leftChild;
    }
    if (rightChild<n && arr[largest]<arr[rightChild])
    {
        largest=rightChild;
    }

    // if largest is not equal to its original value;
    if (largest!=i)
    {
        swap(arr[largest], arr[i]);
        heapify(arr, n, largest);
    }
}
vector<int> mergeTwoBinaryMaxHeaps(vector<int> &a, vector<int> &b)
{
    // creating vector whcih will be merged vector of a and b
    vector<int> c;

    for (auto i:a)
    {
        c.push_back(i);
    }

    for (auto i:b)
    {
        c.push_back(i);
    }

    int size=c.size();

    for (int i=size/2-1; i>=0; i--)
    {
        heapify(c, size, i);
    }
}
int main()
{
    int data1;
    vector<int> v1;

    int data2;
    vector<int> v2;

    while (true)
    {
        // entering data of heap 1
        cout<<"Enter data in maxheap 1 (enter -1 to stop): ";
        cin>>data1;
        if (data1 == -1)
        {
            break;
        }
        v1.push_back(data1);

        cout<<endl;

        // entering data of heap 2
        cout<<"Enter data in maxheap 2 (enter -1 to stop): ";
        cin>>data2;

        if (data2 == -1)
        {
            break;
        }
            
        v2.push_back(data2);
    }

    vector<int> ans=mergeTwoBinaryMaxHeaps(v1, v2);

    for (int i=0; i<ans.size(); i++)
    {
        cout<<ans[i]<<" ";
    }
}