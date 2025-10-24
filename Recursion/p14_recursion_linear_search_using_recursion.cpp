#include<iostream>
using namespace std;
int linear_search(int arr[], int size, int key)
{
    if (size==0)
    {
        return 0;
    }
    if (size==1)
    {
        if (key==arr[0])
        {
            return 1;
        }
        else
        {
            return 0;
        }
    }
    return linear_search(arr+1, size-1, key);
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
    if (linear_search(a, n, key))
    {
        cout<<"Key is found."<<endl;
    }
    else
    {
        cout<<"Key is not found."<<endl;
    }
}