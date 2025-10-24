#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int findMinTotalEnergy(int n, vector<int> &heights)
{
    vector<int> dp(n+1, 0);

    for (int i=1; i<n; i++)
    {
        int left=dp[i-1] + abs(heights[i]-heights[i-1]);

        int right=INT_MAX;

        if (i>1)
            right=dp[i-2] + abs(heights[i]-heights[i-2]);

        dp[i]=min(left, right);
    }

    return dp[n-1];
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
// space complexity: O(n)