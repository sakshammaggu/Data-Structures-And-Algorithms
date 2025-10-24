#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int secondAndLast(int &n, vector<int>& nums)
{
    vector<int> dp1(n+1);
    dp1[1]=nums[1];

    for (int i=2; i<n; i++)
    {
        int pick=nums[i];
        
        if (i>2)
            pick+=dp1[i-2];
            
        int notPick=0 + dp1[i-1];

        dp1[i]=max(pick, notPick);
    }

    return dp1[n-1];
}
int firstAndSecondLast(int &n, vector<int>& nums)
{
    vector<int> dp2(n+1);
    dp2[0]=nums[0];
    
    for (int i=1; i<n-1; i++)
    {
        int pick=nums[i];

        if (i>1)
            pick+=dp2[i-2];

        int notPick=0 + dp2[i-1];

        dp2[i]=max(pick, notPick);
    }

    return dp2[n-2];
}
int main()
{
    int size;
    cout<<"Enter no. of elements:"<<endl;
    cin>>size;

    vector<int> nums(size);
    cout<<"Enter elements:"<<endl;
    for (int i=0; i<size; i++)
        cin>>nums[i];

    if (size==1)
        cout<<nums[0]<<endl;
    
    if (size==2)
        cout<<max(nums[0], nums[1])<<endl;

    int ans1=secondAndLast(size, nums);
    int ans2=firstAndSecondLast(size, nums);

    int maxSum=max(ans1, ans2);
    cout<<"Max Sum: "<<maxSum<<endl;
}
// time complexity: O(n)
// space complexity: O(n)