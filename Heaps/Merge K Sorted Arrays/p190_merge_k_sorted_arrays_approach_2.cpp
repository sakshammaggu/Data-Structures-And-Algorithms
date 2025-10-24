#include<iostream>
#include<bits/stdc++.h>
using namespace std;
vector<int> create_kth_array(int k, int i)
{
    vector<int> vector;

    int data;
    cout<<"Enter value for array "<<i+1<<": ";
    cin>>data;
    vector.push_back(data);

    while (1)
    {
        cout<<"Enter value for array "<<i+1<<": ";
        cin>>data;
        if (data==-1)
        {
            break;
        }
        vector.push_back(data);
    }

    return vector;
}
vector<int> mergeTwoSortedArrays(vector<int> v1, vector<int> v2)
{
    vector<int> merged(v1.size()+v2.size());

    int i=0, j=0, k=0;
    while (i<v1.size() && j<v2.size())
    {
        if (v1[i]<v2[j])
        {
            merged[k++]=v1[i++];
        }
        else
        {
            merged[k++]=v2[j++];
        }
    }

    while (i<v1.size())
    {
        merged[k++]=v1[i++];
    }

    while (j<v2.size())
    {
        merged[k++]=v2[j++];
    }

    return merged;
}
vector<int> merge_k_sorted_arrays(vector<vector<int>> v, int k)
{
    vector<int> ans;

    // loop till v size is equal to 1
    while (v.size()>1)
    {
        vector<int> merge=mergeTwoSortedArrays(v[0], v[1]); // taking two arrays at a time and applying merge two sorted arrays concept
        v.erase(v.begin(), v.begin()+2);    // removing first two elements
        v.push_back(merge); // pushing back the merged array
    }

    ans=v[0];
    
    return ans;
}
int main()
{
    int k;
    cout<<"Enter the value of k: ";
    cin>>k;

    cout<<endl;

    vector<vector<int>> v;

    for (int i=0; i<k; i++)
    {
        vector<int> temp=create_kth_array(k, i);
        v.push_back(temp);
        cout<<endl;
    }

    cout<<endl;
    cout<<"Merged Array: "<<endl;

    vector<int> mergedArray=merge_k_sorted_arrays(v, k);

    for (int i=0; i<mergedArray.size(); i++)
    {
        cout<<mergedArray[i]<<" ";
    }
}
// time complexity: o(n*k)
// space complexity: o(n*k)