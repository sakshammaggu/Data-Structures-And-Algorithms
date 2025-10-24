#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int signum(int a, int b)
{
    // even
    if (a==b)
    {
        return 0;
    }

    // odd (right part (minheap) size is less than left part (maxheap))
    else if (a>b)
    {
        return 1;
    }

    return -1;  // odd (right part (minheap) size is greater than left part (maxheap))
}
void getMedian(int element, priority_queue<int>& maxHeap, priority_queue<int, vector<int>, greater<int>>& minHeap, int& median)
{
    switch (signum(maxHeap.size(), minHeap.size()))
    {
        // even
        case 0:
            // pushing into minheap
            if (element > median)
            {
                minHeap.push(element);
                median=minHeap.top();
            }

            // pushing into maxheap
            else
            {
                maxHeap.push(element);
                median=maxHeap.top();
            }
            break;
        
        // odd (right part (minheap) size is less than left part (maxheap))
        case 1:
            // pushing into minheap
            if (element > median)
            {
                minHeap.push(element);
                median=(minHeap.top()+maxHeap.top())/2;
            }

            // pushing into maxheap but firstly taking out top element from maxheap and pushing into minheap
            else
            {
                minHeap.push(maxHeap.top());
                maxHeap.pop();

                maxHeap.push(element);
                median=(minHeap.top()+maxHeap.top())/2;
            }
            break;

        // odd (right part (minheap) size is greater than left part (maxheap))
        case -1:
            // pushing into minheap but firstly taking out top element from minheap and pushing into maxheap
            if (element > median)
            {
                maxHeap.push(minHeap.top());
                minHeap.pop();

                minHeap.push(element);
                median=(minHeap.top()+maxHeap.top())/2;
            }

            // pushing into maxheap
            else
            {
                maxHeap.push(element);
                median=(minHeap.top()+maxHeap.top())/2;
            }
            break;

        default:
            break;
    }
}
vector<int> medianInAStream(vector<int> &v, int n)
{
    vector<int> ans;

    priority_queue<int> maxHeap;
    priority_queue<int, vector<int>, greater<int>> minHeap;

    int median=0;

    for (int i=0; i<n; i++)
    {
        getMedian(v[i], maxHeap, minHeap, median);
        ans.push_back(median);
    }

    return ans;
}
int main()
{
    vector<int> v;

    int n;
    cout<<"Enter size of stream: ";
    cin>>n;
    
    cout<<endl;

    cout<<"Enter data stream: "<<endl;

    for (int i=0; i<n; i++)
    {
        int data;
        cout<<"Enter data "<<i+1<<":  ";
        cin>>data;

        v.push_back(data);
    }

    cout<<endl;

    vector<int> ans=medianInAStream(v, n);

    cout<<"Median: "<<endl;

    for (int i=0; i<ans.size(); i++)
    {
        cout<<ans[i]<<" ";
    }
}
// time complexity: o(n log(n))
// space complexity: o(n)