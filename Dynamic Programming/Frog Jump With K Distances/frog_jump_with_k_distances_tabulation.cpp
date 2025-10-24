#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int findMinTotalEnergy(int n, vector<int> &heights, int &k)
{
    vector<int> dp(n+1, 0);

    for (int i=1; i<=n; i++)
    {
        dp[i]=INT_MAX;

        for (int j=1; j<=k; j++)
        {
            int jumpEnergy=dp[i-j]+abs(heights[i]-heights[i-j]);
            dp[i]=min(dp[i], jumpEnergy);
        }
    }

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

    int kDistance;
    cout<<"Enter the k distance:"<<endl;
    cin>>kDistance;

    cout<<"Min total energy:"<<endl;
    int minTotalEnergy=findMinTotalEnergy(n-1, heights, kDistance);
    cout<<minTotalEnergy<<endl;
}
// time complexity: O(n*k)
// space complexity: O(n)