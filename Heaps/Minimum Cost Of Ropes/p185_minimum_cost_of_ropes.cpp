#include<iostream>
#include<bits/stdc++.h>
using namespace std;
long long minCostOfRopes(vector<long long> v)
{
    priority_queue<long long, vector<long long>, greater<long long>> pq;    // making min heap

    // pushing elements of array into heap
    for (int i=0; i<v.size(); i++)
    {
        pq.push(v[i]);
    }

    int cost=0;

    // loop till the size of heap is 1
    while (pq.size()>1)
    {
        // finding first smallest element
        long long a=pq.top();
        pq.pop();

        // finding second smallest element
        long long b=pq.top();
        pq.pop();

        long long sum=a+b;  // finding sum

        cost+=sum;  // updating cost

        pq.push(sum);
    }

    return cost;
}
int main()
{
    long long data;
    vector<long long> v;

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

    cout<<endl;
    
    long long cost=minCostOfRopes(v);
    cout<<"cost: "<<cost<<endl;
}