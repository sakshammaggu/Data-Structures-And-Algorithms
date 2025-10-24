#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int secondAndLast(int index, vector<int>& nums, vector<int> &dp1)
{
    if (index==1)
        return nums[index];

    if (index<1)
        return 0;

    if (dp1[index]!=-1)
        return dp1[index];

    int pick=nums[index] + secondAndLast(index-2, nums, dp1);
    int notPick=0 + secondAndLast(index-1, nums, dp1);

    dp1[index]=max(pick, notPick);
    return dp1[index];
}
int firstAndSecondLast(int index, vector<int>& nums, vector<int> &dp2)
{
    if (index==0)
        return nums[index];

    if (index<0)
        return 0;

    if (dp2[index]!=-1)
        return dp2[index];

    int pick=nums[index] + firstAndSecondLast(index-2, nums, dp2);
    int notPick=0 + firstAndSecondLast(index-1, nums, dp2);

    dp2[index]=max(pick, notPick);
    return dp2[index];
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

    if (n==1)
        cout<<nums[0]<<endl;
    
    if (n==2)
        cout<<max(nums[0], nums[1])<<endl;

    vector<int> dp1(n+1, -1);
    int ans1=secondAndLast(n-1, nums, dp1);

    vector<int> dp2(n+1, -1);
    int ans2=firstAndSecondLast(n-2, nums, dp2);

    int maxSum=max(ans1, ans2);
    cout<<"Max Sum: "<<maxSum<<endl;
}
// time complexity: O(n)
// space complexity: O(n)