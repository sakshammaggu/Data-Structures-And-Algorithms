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
    void findSum(TreeNode* root, int num, int &sum)
    {
        // base case
        if (root==NULL)
            return;

        num=(num*10)+root->val; // adding the node val in the num

        // if leaf node reached then updating sum
        if (root->left==NULL && root->right==NULL)
        {
            sum+=num;
            return;
        }

        findSum(root->left, num, sum);  // calling for left
        findSum(root->right, num, sum); // calling for right

        // while returning updaing num back again
        num-=root->val;
        num/=10;
    }
public:
    int sumNumbers(TreeNode* root) 
    {
        if (root==NULL)
            return 0;

        if (root->left==NULL && root->right==NULL)
            return root->val;

        int num=0;

        int sum=0;

        findSum(root, num, sum);

        return sum;
    }
};
// time complexity: O(n)
// space complexity: O(n)