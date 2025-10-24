#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int findMinTotalEnergy(int n, vector<int> &heights)
{
    int prev=0;
    int prev2=0;
    for (int i=1; i<n; i++)
    {
        int fs=prev + abs(heights[i]-heights[i-1]);

        int ss=INT_MAX;

        if (i>1)
            ss=prev2 + abs(heights[i]-heights[i-2]);

        int curr=min(fs, ss);

        prev2=prev;
        prev=curr;
    }

    return prev;
}
int main()
{
    int n;
    cout<<"Enter the nth step:"<<endl;
    cin>>n;

    vector<int> heights(n);
    cout<<"Enter the heights of each stair to find abs energy diff:"<<endl;
    for (int i=0; i<n; i++)
        cin>>heights[i];

    cout<<"Min total energy:"<<endl;
    int minTotalEnergy=findMinTotalEnergy(n-1, heights);
    cout<<minTotalEnergy<<endl;
}
// time complexity: O(n)
// space complexity: O(1)