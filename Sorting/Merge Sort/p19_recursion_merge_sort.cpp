#include<iostream>
using namespace std;
void merge_array(int arr[], int start, int end)
{
    int mid=start+(end-start)/2;    //--->finding mid element

    int len1=mid-start+1;        //--->declaring size of arr1       
    int len2=end-mid;            //--->declaring size of arr2
    int arr1[len1];              //--->declaring arr1[]  
    int arr2[len2];              //--->declaring arr2[]

    //--->copying elements of arr[] into arr1[] from index 0-->mid
    int k=start;
    for (int i=0; i<len1; i++)
    {
        arr1[i]=arr[k];
        k++;
    }

    //--->copying elements of arr[] into arr2[] from index mid+1-->end
    k=mid+1;
    for (int i=0; i<len2; i++)
    {
        arr2[i]=arr[k];
        k++;
    }

    //--->two pointer approach (similar concept in merge two sorted arrays)
    int index1=0, index2=0;
    k=start;
    while ((index1<len1)&&(index2<len2))
    {
        if (arr1[index1]<arr2[index2])
        {
            arr[k]=arr1[index1];
            k++;
            index1++;
        }
        else
        {
            arr[k]=arr2[index2];
            k++;
            index2++;
        }
    }
    while (index1<len1)
    {
        arr[k]=arr1[index1];
        k++;
        index1++;
    }
    while (index2<len2)
    {
        arr[k]=arr2[index2];
        k++;
        index2++;
    }
}
void merge_sort(int arr[], int start, int end)
{
    int mid=start+(end-start)/2;    //--->finding mid element

    //--->base case for recursive call
    if (start>=end)
    {
        return;
    }

    merge_sort(arr, start, mid);    //--->merging left part of arr[] i.e from 0->mid
    merge_sort(arr, mid+1, end);    //--->merging left part of arr[] i.e from mid+1->end
    merge_array(arr, start, end);   //--->function for merging two sorted arrays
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
    merge_sort(a, 0, size-1);
    for (int i=0; i<size; i++)
    {
        cout<<a[i]<<" ";
    }
}