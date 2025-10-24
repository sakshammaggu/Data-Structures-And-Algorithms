#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int findMinTotalEnergy(int n, vector<int> &heights, vector<int> &dp)
{
    if (n==0)
        return 0;

    if (dp[n]!=-1)
        return dp[n];

    int left=findMinTotalEnergy(n-1, heights, dp) + abs(heights[n]-heights[n-1]); // calling for left
    
    int right=INT_MAX;

    if (n>1)
        right=findMinTotalEnergy(n-2, heights, dp) + abs(heights[n]-heights[n-2]); // calling for right if edge case of stair 1 is not present

    dp[n]=min(left, right);
    return dp[n];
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

    vector<int> dp(n+1, -1);

    cout<<"Min total energy:"<<endl;
    int minTotalEnergy=findMinTotalEnergy(n-1, heights, dp);
    cout<<minTotalEnergy<<endl;
}
// time complexity: O(n)
// space complexity: O(n)