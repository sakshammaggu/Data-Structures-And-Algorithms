#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int findMinTotalEnergy(int index, vector<int> &heights, int &k, vector<int> &dp)
{
    if (index==0)
        return 0;

    if (dp[index]!=-1)
        return dp[index];

    int ans=INT_MAX;

    for (int jump=1; jump<=k; jump++)
    {
        if (index>=jump)
        {
            int jumpEnergy=findMinTotalEnergy(index-jump, heights, k, dp) + abs(heights[index]-heights[index-jump]);
            ans=min(ans, jumpEnergy);
        }
    }

    dp[index]=ans;
    return dp[index];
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

    int kDistance;
    cout<<"Enter the k distance:"<<endl;
    cin>>kDistance;

    vector<int> dp(n+1, -1);

    cout<<"Min total energy:"<<endl;
    int minTotalEnergy=findMinTotalEnergy(n-1, heights, kDistance, dp);
    cout<<minTotalEnergy<<endl;
}
// time complexity: O(n*k)
// space complexity: O(n)