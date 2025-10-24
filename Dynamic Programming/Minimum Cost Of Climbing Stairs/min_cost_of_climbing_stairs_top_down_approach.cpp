#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int solve(vector<int> &cost, int n, vector<int> &dp)
{
    // base case
    if (n==0 || n==1)
    {
        return cost[n];
    }

    if (dp[n]!=-1)
    {
        return dp[n];
    }

    dp[n]=cost[n]+min(solve(cost, n-1, dp), solve(cost, n-2, dp));

    return dp[n];
}
int minCostOfClimbingStairsTopDown(vector<int> &cost, int n)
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

    int minCostOfClimbingStairs=minCostOfClimbingStairsTopDown(stairsCost, n);
    cout<<"Min Cost Of Climbing Stairs: "<<minCostOfClimbingStairs<<endl;
}
// time complexity: O(n)
// space complexity: O(n)