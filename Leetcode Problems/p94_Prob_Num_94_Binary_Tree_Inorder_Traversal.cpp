class Solution {
private:
    void solve(TreeNode* root, vector<int> &v)
    {
        // base case
        if (root==NULL)
        {
            return;
        }

        solve(root->left, v);   // calling for left
        v.push_back(root->val); // pushing node data
        solve(root->right, v);  // calling for right
    }
public:
    vector<int> inorderTraversal(TreeNode* root) 
    {
        // LNR

        vector<int> v;
    
        solve(root, v);
        return v;
    }
};
// time complexity: o(n)
// space complexity: o(height)