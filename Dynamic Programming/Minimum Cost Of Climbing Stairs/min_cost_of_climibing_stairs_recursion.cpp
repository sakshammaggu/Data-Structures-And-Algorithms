#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int solve(vector<int> &cost, int n)
{
    // base case
    if (n==0 || n==1)
    {
        return cost[n];
    }

    int ans=cost[n]+min(solve(cost, n-1), solve(cost, n-2));

    return ans;
}
int minCostOfClimbingStairsRecursion(vector<int> &cost, int n)
{
    int ans=min(solve(cost, n-1), solve(cost, n-2));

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

    int minCostOfClimbingStairs=minCostOfClimbingStairsRecursion(stairsCost, n);
    cout<<"Min Cost Of Climbing Stairs: "<<minCostOfClimbingStairs<<endl;
}
// time complexity: O(n)
// space complexity: O(n)