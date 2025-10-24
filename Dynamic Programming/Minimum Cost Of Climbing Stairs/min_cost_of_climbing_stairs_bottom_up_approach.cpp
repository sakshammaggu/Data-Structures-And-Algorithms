#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int solve(vector<int> &cost, int n, vector<int> &dp)
{
    dp[0]=cost[0];
    dp[1]=cost[1];

    dp[n]=cost[n]+min(dp[n-1], dp[n-2]);

    return dp[n];
}
int minCostOfClimbingStairsBottomUp(vector<int> &cost, int n)
{
    vector<int> dp(n+1, -1);
    int ans=min(solve(cost, n-1, dp), solve(cost, n-2, dp));
    return ans;
}
int main()
{
    int n;
    cout<<"Enter no. of stairs: "<<endl;
    cin>>n;

    vector<int> stairsCost;
    for (int i=0; i<n; i++)
    {
        int cost;
        cout<<"Enter Cost of stair["<<i<<"] : "<<endl;
        cin>>cost;
        stairsCost.push_back(cost);
    }

    int minCostOfClimbingStairs=minCostOfClimbingStairsBottomUp(stairsCost, n);
    cout<<"Min Cost Of Climbing Stairs: "<<minCostOfClimbingStairs<<endl;
}