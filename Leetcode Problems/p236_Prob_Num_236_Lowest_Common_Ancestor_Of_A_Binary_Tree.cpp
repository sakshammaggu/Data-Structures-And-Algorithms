class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) 
    {
        // base case if root if NULL then returning null
        if (root==NULL)
        {
            return NULL;
        }

        // if we get either p node or q node, then returning the data of the that node
        if ((root->val==p->val)||(root->val==q->val))
        {
            return root;
        }

        TreeNode* leftAns=lowestCommonAncestor(root->left, p, q);   // going left
        TreeNode* rightAns=lowestCommonAncestor(root->right, p, q); // going right

        // if both not NULL then returning that root data
        if ((leftAns!=NULL)&&(rightAns!=NULL))
        {
            return root;
        }

        // if one is null and other is not null then returning the node which is not null
        else if ((leftAns!=NULL)&&(rightAns==NULL))
        {
            return leftAns;
        }
        else if ((leftAns==NULL)&&(rightAns!=NULL))
        {
            return rightAns;
        }

        // if both null then returning null
        else
        {
            return NULL;
        }
    }
};
// time complexity: o(n)
// space complexity: o(height)