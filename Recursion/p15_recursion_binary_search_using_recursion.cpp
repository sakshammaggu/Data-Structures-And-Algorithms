#include<iostream>
using namespace std;
int binary_search(int arr[], int start, int end, int key)
{
    int mid=start+((end-start)/2);
    if (start>end)
    {
        return 0;
    }
    if (arr[mid]==key)
    {
        return 1;
    }
    if (key>arr[mid])
    {
        return binary_search(arr, mid+1, end, key);
    }
    else
    {
        return binary_search(arr, start, mid-1, key);
    }
}
int main()
{
    int n, key;
    cout<<"Enter size: "<<endl;
    cin>>n;
    int a[n];
    for (int i=0; i<n; i++)
    {
        cout<<"Enter element "<<i+1<<": "<<endl;
        cin>>a[i];
    }
    cout<<"Enter key: "<<endl;
    cin>>key;
    if (binary_search(a, 0, n-1, key))
    {
        cout<<"Key is found."<<endl;
    }
    else
    {
        cout<<"Key is not found."<<endl;
    }
}