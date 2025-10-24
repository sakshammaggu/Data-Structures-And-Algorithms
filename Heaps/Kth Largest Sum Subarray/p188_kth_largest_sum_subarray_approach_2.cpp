#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int kthLargestSumSubarray(vector<int> v, int k)
{
    priority_queue<int, vector<int>, greater<int>> pq;  // building minheap

    // making subarrays
    for (int i=0; i<v.size(); i++)
    {
        int sum=0;
        for(int j=i; j<v.size(); j++)
        {
            sum+=v[i];

            // if size is less than k then inserting sum
            if (pq.size()<k)
            {
                pq.push(sum);
            }

            // else finding kth largest sum
            else
            {
                if (sum>pq.top())
                {
                    pq.pop();
                    pq.push(sum);
                }
            }
        }

        return pq.top();
    }
}
int main()
{
    int data;
    vector<int> v;

    while (true)
    {
        cout<<"Enter data (enter -1 to stop): ";
        cin>>data;

        if (data == -1)
        {
            break;
        }
            
        v.push_back(data);
    }

    int k;
    cout<<"Enter the value of k of which we have to find the kth largest sum in subarray:";
    cin>>k;

    int kthLargest=kthLargestSumSubarray(v, k);
    cout<<"Kth Largest: "<<kthLargest<<endl;
}
// time complexity: o(n^2 log(n))
// space complexity: o(n^2)