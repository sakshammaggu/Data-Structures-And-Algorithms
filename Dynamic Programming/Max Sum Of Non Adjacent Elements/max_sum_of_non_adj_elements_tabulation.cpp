#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int maxSumOfNonAdjElements(int n, vector<int> &nums)
{
    vector<int> dp(n+1);
    dp[0]=nums[0];

    for (int i=1; i<n; i++)
    {
        int pick=nums[i]; // if curr element is taken into subsequence

        if (i>1)
            pick+=dp[i-2];

        int notPick=0+dp[i-1];    // if curr element is not taken into subsequence
        dp[i]=max(pick, notPick);
    }
    
    return dp[n-1];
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

    int maxSum=maxSumOfNonAdjElements(n, nums);
    cout<<"Max Sum: "<<maxSum<<endl;
}
// time complexity: O(n)
// space complexity: O(n)