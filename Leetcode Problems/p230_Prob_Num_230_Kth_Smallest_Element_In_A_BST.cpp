class Solution {
private:
    void inorder_traversal(TreeNode* root, int k, int &count, int &ans)
    {
        if (root==NULL)
        {
            return;
        }

        inorder_traversal(root->left, k, count, ans);   //  L

        // N

        count++;    // incrementing the count
        // if it is equal to the value of k then that node is our ans
        if (count==k)
        {
            ans=root->val;
            return;
        }

        inorder_traversal(root->right, k, count, ans);  // R
    }
public:
    int kthSmallest(TreeNode* root, int k) 
    {
        int ans;

        int count=0;
        inorder_traversal(root, k, count, ans);
        return ans;
    }
};
// time complexity: o(n)
// space complexity: o(height)