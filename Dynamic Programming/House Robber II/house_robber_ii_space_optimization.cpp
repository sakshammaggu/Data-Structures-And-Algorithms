#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
// taking house from [1...n-1]
int secondAndLast(int &n, vector<int>& nums)
{
    int prev=nums[1];
    int prev2=0;

    for (int i=2; i<n; i++)
    {
        int pick=nums[i];
        
        if (i>2)
            pick+=prev2;
            
        int notPick=0 + prev;

        int curr=max(pick, notPick);
        prev2=prev;
        prev=curr;
    }

    return prev;
}
// taking house from [0...n-2]
int firstAndSecondLast(int &n, vector<int>& nums)
{
    int prev=nums[0];
    int prev2=0;
    
    for (int i=1; i<n-1; i++)
    {
        int pick=nums[i];

        if (i>1)
            pick+=prev2;

        int notPick=0 + prev;

        int curr=max(pick, notPick);
        prev2=prev;
        prev=curr;
    }

    return prev;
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
// space complexity: O(1)