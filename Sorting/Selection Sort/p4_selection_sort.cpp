// selection sort algorithm
#include<iostream>
using namespace std;
void selection_sort(int arr[], int size)
{
    for (int i=0; i<size-1; i++)
    {
        int min_index=i;
        for (int j=i+1; j<size; j++)
        {
            if (arr[j]<arr[min_index])
            {
                min_index=j;
            }
        }
        int temp=arr[min_index];
        arr[min_index]=arr[i];
        arr[i]=temp;
    }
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
    selection_sort(a, size);
    cout<<"Sorted array: "<<endl;
    for (int i=0; i<size; i++)
    {
        cout<<a[i]<<" ";
    }
}