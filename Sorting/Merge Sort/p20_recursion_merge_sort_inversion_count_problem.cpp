#include<iostream>
using namespace std;
int merge(int arr[], int temp[], int start, int end)
{
    int i, j, k;
    int inv_count=0;
 
    int mid=start+(end-start)/2;
    i=start;
    j=mid;
    k=start;

    while ((i<=mid-1)&&(j<=end)) 
    {
        if (arr[i]<=arr[j]) 
        {
            temp[k++]=arr[i++];
        }
        else 
        {
            temp[k++]=arr[j++];
            inv_count = inv_count + (mid - i);
        }
    }
 
    while (i<=mid-1)
    {
        temp[k++]=arr[i++];
    }

    while (j<=end)
    {
        temp[k++]=arr[j++];
    }

    for (i=start; i<=end; i++)
    {
        arr[i] = temp[i];
    }    

    return inv_count;
}
int inversion_count(int arr[], int temp[], int start, int end)
{
    int inv_count=0;
    int mid;
    if (start<end)
    {
        mid=start+(end-start)/2;
        inv_count+=inversion_count(arr, temp, start, mid);
        inv_count+=inversion_count(arr, temp, mid+1, end);
        inv_count+=merge(arr, temp, start, end);
    }
    return inv_count;
}
int main()
{
    int size;
    cout<<"Enter size of array: "<<endl;
    cin>>size;
    int a[size], temp[size];
    for (int i=0; i<size; i++)
    {
        cout<<"Enter element "<<i+1<<": "<<endl;
        cin>>a[i];
    }
    cout<<"Inversion Count= ";
    inversion_count(a, temp, 0, size-1);
}