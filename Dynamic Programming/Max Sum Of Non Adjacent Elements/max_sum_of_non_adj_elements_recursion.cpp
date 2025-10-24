#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int maxSumOfNonAdjElements(int index, vector<int> &nums)
{
    if (index==0)
        return nums[index];
    
    if (index<0)
        return 0;

    int pick=nums[index]+maxSumOfNonAdjElements(index-2, nums); // if curr element is taken into subsequence
    int notPick=0+maxSumOfNonAdjElements(index-1, nums);    // if curr element is not taken into subsequence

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

    int maxSum=maxSumOfNonAdjElements(n, nums);
    cout<<"Max Sum: "<<maxSum<<endl;
}
// time complexity: O(2^n)
// space complexity: O(n)