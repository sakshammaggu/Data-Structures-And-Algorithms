#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int maxSumOfNonAdjElements(int n, vector<int> &nums)
{
    int prev=nums[0];
    int prev2=0;

    for (int i=1; i<n; i++)
    {
        int pick=nums[i]; // if curr element is taken into subsequence

        if (i>1)
            pick+=prev2;

        int notPick=0+prev;    // if curr element is not taken into subsequence

        int curr=max(pick, notPick);

        prev2=prev;
        prev=curr;
    }
    
    return prev;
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
// space complexity: O(1)