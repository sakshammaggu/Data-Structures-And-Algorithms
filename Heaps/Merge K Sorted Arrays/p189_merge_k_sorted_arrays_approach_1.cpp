#include<iostream>
#include<bits/stdc++.h>
using namespace std;
vector<int> create_kth_array(int k, int i)
{
    vector<int> vector;

    int data;
    cout<<"Enter value for array "<<i+1<<":";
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
vector<int> merge_k_sorted_arrays(vector<vector<int>>& v, int k)
{
    vector<int> ans;

    // pushing all the elements which are there in vector v
    for (int i=0; i<v.size(); i++)
    {
        for (int j=0; j<v[i].size(); j++)
        {
            ans.push_back(v[i][j]);
        }
    }

    sort(ans.begin(), ans.end());   // sorting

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
// time complexity: o(n*k log(n*k))
// space complexity: o(n*k)