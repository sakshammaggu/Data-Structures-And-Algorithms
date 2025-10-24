#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int solve(vector<int> &cost, int n)
{
    // base case
    int prev1=cost[1];
    int prev2=cost[0];

    for (int i=2; i<n; i++)
    {
        int curr=cost[i]+min(prev1, prev2);
        prev2=prev1;
        prev1=curr;
    }
    
    return min(prev1, prev2);
}
int minCostOfClimbingStairsSpaceOptimization(vector<int> &cost, int n)
{
    int ans=solve(cost, n);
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

    int minCostOfClimbingStairs=minCostOfClimbingStairsSpaceOptimization(stairsCost, n);
    cout<<"Min Cost Of Climbing Stairs: "<<minCostOfClimbingStairs<<endl;
}
// time complexity: O(n)
// space complexity: O(1)