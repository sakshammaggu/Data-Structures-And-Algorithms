// insertion sort algorithm
#include<iostream>
using namespace std;
void insertion_sort_using_for_loop(int a[], int size)
{
    for (int i=1; i<size; i++)
    {
        int temp=a[i];
        int j=i-1;
        for (; j>=0; j--)
        {
            if (a[j]>temp)
            {
                a[j+1]=a[j];
            }
            else
            {
                break;
            }
        }
        a[j+1]=temp;
    }
}
void insertion_sort_using_while_loop(int a[], int size)
{
    for (int i=1; i<size; i++)
    {
        int temp=a[i];
        int j=i-1;
        while ((j>=0)&&(a[j]>temp))
        {
            a[j+1]=a[j];
            j--;
        }
        a[j+1]=temp;
    }
}
int main()
{
    int size, choice_1_or_2;
    cout<<"Enter size of array: "<<endl;
    cin>>size;
    int a[size];
    for (int i=0; i<size; i++)
    {
        cout<<"Enter element "<<i+1<<": "<<endl;
        cin>>a[i];
    }
    cout<<"Enter choice: "<<endl;
    cin>>choice_1_or_2;
    if (choice_1_or_2==1)
    {
        insertion_sort_using_for_loop(a, size);
    }
    else if (choice_1_or_2==2)
    {
        insertion_sort_using_while_loop(a, size);
    }
    cout<<"Sorted array: "<<endl;
    for (int i=0; i<size; i++)
    {
        cout<<a[i]<<" ";
    }
}