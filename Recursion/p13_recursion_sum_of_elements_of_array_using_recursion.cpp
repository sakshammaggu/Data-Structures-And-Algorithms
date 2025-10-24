#include<iostream>
using namespace std;
int get_sum(int arr[], int size)
{
    if (size==0)
    {
        return 0;
    }
    if (size==1)
    {
        return arr[0];
    }
    return (arr[0]+get_sum(arr+1, size-1));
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
    cout<<"Sum of elements in array: "<<get_sum(a, n);
}