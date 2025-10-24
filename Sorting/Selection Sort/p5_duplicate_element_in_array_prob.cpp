// to find duplicate in an array -----> codestudio (prob no. 708)
#include<iostream>
using namespace std;
int duplicate_element(int arr[], int size)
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
    for (int i=0; i<size; i++)
    {
        if (arr[i]==arr[i+1])
        {
            return arr[i];
            break;
        }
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
    cout<<"Duplicate element in array: "<<duplicate_element(a, size);
}