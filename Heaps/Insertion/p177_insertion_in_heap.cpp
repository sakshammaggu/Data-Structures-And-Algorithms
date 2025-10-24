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
        size=size+1;    // adding element from 1 to n
        int index=size;
        arr[index]=val; // adding element at last

        // correctly positioning the added element
        while (index>1)
        {
            int parentIndex=index/2;

            if (arr[parentIndex]<arr[index])
            {
                swap(arr[parentIndex], arr[index]);
                index=parentIndex;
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
}
// time complexity: o(log(n))