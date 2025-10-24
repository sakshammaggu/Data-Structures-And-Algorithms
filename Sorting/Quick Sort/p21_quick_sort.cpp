#include<iostream>
#include<algorithm>
using namespace std;
int partition(int arr[], int s, int e)
{
    //--->declaring pivot element of array i.e first element
    int pivot_element=arr[s];

    int count=0;

    //--->for loop for counting number of elements in array less tahn pivot
    for (int i=s+1; i<=e; i++)
    {
        if (arr[i]<=pivot_element)
        {
            count++;
        }
    }

    //--->right index for placing pivot element in an array
    int pivot_right_index=s+count;

    //--->swapping the elements
    swap(arr[pivot_right_index], arr[s]);

    //--->declaring indexes for two pointer approach
    int i=s, j=e;

    while ((i<pivot_right_index)&&(j>pivot_right_index))
    {
        //--->it will increase i till the condition doesn't satisfy
        while (arr[i]<=pivot_element)
        {
            i++;
        }

        //--->it will decrease j till the condition doesn't satisfy
        while (arr[j]>pivot_element)
        {
            j--;
        }

        //--->swapping if we come out of the above for loops for satisfying condition
        if ((i<pivot_right_index)&&(j>pivot_right_index))
        {
            swap(arr[i++], arr[j--]);
        }
    }
    
    return pivot_right_index;
}
void quick_sort(int arr[], int s, int e)
{
    //--->base case
    if (s>=e)
    {
        return;
    }

    //--->right position of pivot after partition
    int p=partition(arr, s, e);

    //--->recursive call for sorting left part before pivot
    quick_sort(arr, s, p-1);

    //--->recursive call for sorting right part after pivot
    quick_sort(arr, p+1, e);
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
    quick_sort(a, 0, size-1);
    for (int i=0; i<size; i++)
    {
        cout<<a[i]<<" ";
    }
}