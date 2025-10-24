#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int firstAndSecondLast(int index, vector<int>& nums)
{
    if (index==0)
        return nums[index];

    if (index<0)
        return 0;

    int pick=nums[index] + firstAndSecondLast(index-2, nums);
    int notPick=0 + firstAndSecondLast(index-1, nums);

    int ans=max(pick, notPick);
    return ans;
}
int secondAndLast(int index, vector<int>& nums)
{
    if (index==1)
        return nums[index];

    if (index<1)
        return 0;

    int pick=nums[index] + secondAndLast(index-2, nums);
    int notPick=0 + secondAndLast(index-1, nums);

    int ans=max(pick, notPick);
    return ans;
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

    int ans1=secondAndLast(n-1, nums);
    int ans2=firstAndSecondLast(n-2, nums);

    int maxSum=max(ans1, ans2);
    cout<<"Max Sum: "<<maxSum<<endl;
}
// time complexity: O(2^n)
// space complexity: O(n)