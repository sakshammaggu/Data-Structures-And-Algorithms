#include<iostream>
#include<vector>
using namespace std;
void subset(vector<int>& nums, vector<int> output, int index, vector<vector<int>>& ans)
{
    //----> base case
    if (index>=nums.size())
    {
        ans.push_back(output);
        return;
    }

    //----> recursive function call for excluding
    subset(nums, output, index+1, ans);

    //----> recursive function call for including
    int element=nums[index];
    output.push_back(element);
    subset(nums, output, index+1, ans);
}
vector<vector<int>> subset_of_an_integer_array(vector<int>& nums)
{
    vector<vector<int>> ans;
    vector<int> output;
    int index=0;
    subset(nums, output, index, ans);
    return ans;
}
int main()
{
    int size,  x;
    cout<<"Enter size of array: "<<endl;
    cin>>size;
    vector<int> a;
    for (int i=0; i<size; i++)
    {
        cout<<"Enter element "<<i+1<<": "<<endl;
        cin>>x;
        a.push_back(x);
    }
    subset_of_an_integer_array(a);
}