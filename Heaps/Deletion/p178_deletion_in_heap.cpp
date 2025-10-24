#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class heap
{
    public:
    int arr[100];
    int size;

    heap()
    {
        arr[0]=-1;
        size=0;
    }

    void insert(int val)
    {
        size=size+1;
        int index=size;
        arr[index]=val;

        while (index>1)
        {
            int parentIndex=index/2;

            if (arr[parentIndex]<arr[index])
            {
                swap(arr[parentIndex], arr[index]);
            }
            else
            {
                return;
            }
        }
    }

    void deletion()
    {
        if (size==0)
        {
            cout<<"Nothing to delete"<<endl;
            return;
        }

        arr[1]=arr[size];   // copying root element with last element

        size--; // decrementing size

        int i=1;

        // loop till size of array
        while (i<size)
        {
            int leftIndex=2*i;  // finding left child index
            int rightIndex=2*i+1;   // finding right child index

            // postioning root element at correct position
            if (leftIndex<size && arr[i]<arr[leftIndex])
            {
                swap(arr[i], arr[leftIndex]);
                i=leftIndex;
            }
            else if (rightIndex<size && arr[i]<arr[rightIndex])
            {
                swap(arr[i], arr[rightIndex]);
                i=rightIndex;
            }
            else
            {
                return;
            }
        }
    }
};
int main()
{
    heap h;

    h.insert(5);
    h.insert(2);
    h.insert(10);

    h.deletion();
}
// time complexity: o(log(n))