#include<iostream>
using namespace std;
void bubble_sort_using_recursion(int arr[], int size)
{
    if ((size==0)||(size==1))
    {
        return;
    }
    for (int i=0; i<size-1; i++)
    {
        if (arr[i]>arr[i+1])
        {
            int temp=arr[i];
            arr[i]=arr[i+1];
            arr[i+1]=temp;
        }
    }
    bubble_sort_using_recursion(arr, size-1);
}
int main()
{
    int size;
    cout<<"Enter size of array: "<<endl;
    cin>>size;
    int a[size];
    for (int i=0; i<size; i++)
    {
        cout<<"Enter element "<<i+1<<": "<<endl;
        cin>>a[i];
    }
    bubble_sort_using_recursion(a, size);
    cout<<"Sorted array: "<<endl;
    for (int i=0; i<size; i++)
    {
        cout<<a[i]<<" ";
    }
}