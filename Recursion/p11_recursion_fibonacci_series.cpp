#include<iostream>
using namespace std;
int fibonacci_series(int n)
{
    if (n==0)
    {
        return 0;
    }
    if (n==1)
    {
        return 1;
    }
    return (fibonacci_series(n-1)+fibonacci_series(n-2));
}
int main()
{
    int terms;
    cout<<"Enter number of terms: "<<endl;
    cin>>terms;
    for (int i=0; i<terms; i++)
    {
        cout<<fibonacci_series(i)<<" ";
    }
}