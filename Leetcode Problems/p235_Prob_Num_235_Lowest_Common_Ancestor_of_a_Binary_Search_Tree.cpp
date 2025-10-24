class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) 
    {
        if (root==NULL)
        {
            return NULL;
        }

        // lca is in right subtree
        if (root->val<p->val && root->val<q->val)
        {
            return lowestCommonAncestor(root->right, p, q);
        }

        // lca is in left subtree
        else if (root->val>p->val && root->val>q->val)
        {
            return lowestCommonAncestor(root->left, p, q);
        }

        return root;
    }
};
// time complexity: o(n)
// space complexity: o(n)