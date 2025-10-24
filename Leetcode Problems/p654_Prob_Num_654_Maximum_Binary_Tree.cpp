/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
private:
    void valueToPosition(vector<int>& nums, map<int, int>& m)
    {
        for (int i=0; i<nums.size(); i++)
        {
            m[nums[i]]=i;
        }
    }
    TreeNode* solve(int s, int e, vector<int>& nums, map<int, int>& m)
    {
        // base case
        if (s>e)
        {
            return NULL;
        }

        int maxi=*max_element(nums.begin()+s, nums.begin()+e+1);    // finding max element in the given range of indexes
        int maxIndex=m[maxi];   // finding index of maximum element
        TreeNode* root=new TreeNode(maxi);  // creating node

        root->left=solve(s, maxIndex-1, nums, m);   // joining left part
        root->right=solve(maxIndex+1, e, nums, m);  // joining right part

        return root;
    }
public:
    TreeNode* constructMaximumBinaryTree(vector<int>& nums) 
    {
        if (nums.empty())
        {
            return NULL;
        }

        // mapping element of nums with index
        map<int, int> m;
        valueToPosition(nums, m);

        TreeNode* root=solve(0, nums.size()-1, nums, m);
        return root;
    }
};
// time complexity: o(n)
// space complexity: o(n)