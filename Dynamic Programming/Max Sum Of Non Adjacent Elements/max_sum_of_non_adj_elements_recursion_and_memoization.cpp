#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int maxSumOfNonAdjElements(int index, vector<int> &nums, vector<int> &dp)
{
    if (index==0)
        return nums[index];
    
    if (index<0)
        return 0;

    if (dp[index]!=-1)
        return dp[index];

    int pick=nums[index]+maxSumOfNonAdjElements(index-2, nums, dp); // if curr element is taken into subsequence
    int notPick=0+maxSumOfNonAdjElements(index-1, nums, dp);    // if curr element is not taken into subsequence

    dp[index]=max(pick, notPick);
    return dp[index];
}
int main()
{
    int n;
    cout<<"Enter no. of elements:"<<endl;
    cin>>n;

    vector<int> nums(n);
    cout<<"Enter elements:"<<endl;
    for (int i=0; i<n; i++)
        cin>>nums[i];

    vector<int> dp(n+1, -1);

    int maxSum=maxSumOfNonAdjElements(n, nums, dp);
    cout<<"Max Sum: "<<maxSum<<endl;
}
// time complexity: O(n)
// space complexity: O(n)