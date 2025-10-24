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
    TreeNode* sortedArrayToBST(vector<int>& nums, int left, int right) 
    {
        // base case
        if (left > right) 
        {
            return NULL;
        }
        
        // finding out mid element
        int mid = left + (right - left) / 2; // Avoid integer overflow
        
        TreeNode* root = new TreeNode(nums[mid]);   // creating node

        root->left = sortedArrayToBST(nums, left, mid - 1); // attaching the left subtree

        root->right = sortedArrayToBST(nums, mid + 1, right);   // attaching the right subtree
        
        return root;
    }
public:
    TreeNode* sortedArrayToBST(vector<int>& nums) 
    {
        if (nums.empty()) 
        {
            return NULL;
        }
        
        return sortedArrayToBST(nums, 0, nums.size() - 1);
    }
};
// time complexity: o(n)
// space complexity: o(n)