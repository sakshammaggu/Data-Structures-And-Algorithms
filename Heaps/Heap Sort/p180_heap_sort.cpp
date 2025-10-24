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

    void heapify(int arr[], int n, int i)
    {
        int largest=i;
        int leftChild=2*i;
        int rightChild=2*i+1;

        if (leftChild<n && arr[largest]<arr[leftChild])
        {
            largest=leftChild;
        }
        if (rightChild<n && arr[largest]<arr[rightChild])
        {
            largest=rightChild;
        }

        if (largest!=i)
        {
            swap(arr[largest], arr[i]);
            heapify(arr, n, largest);
        }
    }

    void heapSort(int arr[], int n)
    {
        int size=n;

        while (size>1)
        {
            swap(arr[size], arr[1]);    // swapping last element with root element
            size--; // decrementing size;
            heapify(arr, size, 1);  // positioning root element to its correct postion
        }
    }
};
int main()
{
    heap h;

    h.insert(5);
    h.insert(2);
    h.insert(10);
}
// time complexity: o(log(n))