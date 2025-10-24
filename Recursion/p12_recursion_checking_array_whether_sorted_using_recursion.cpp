#include<iostream>
using namespace std;
bool isSorted(int arr[], int size)
{
    if ((size==0)||(size==1))
    {
        return true;
    }
    if (arr[0]>arr[1])
    {
        return false;
    }
    else
    {
        return isSorted((arr+1), size-1);
    }
}
int main()
{
    int n;
    cout<<"Enter size: "<<endl;
    cin>>n;
    int a[n];
    for (int i=0; i<n; i++)
    {
        cout<<"Enter element "<<i+1<<": "<<endl;
        cin>>a[i];
    }
    if (isSorted(a, n))
    {
        cout<<"Array is sorted."<<endl;
    }
    else
    {
        cout<<"Array is not sorted."<<endl;
    }
}