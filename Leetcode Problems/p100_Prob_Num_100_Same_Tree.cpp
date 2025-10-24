class Solution {
public:
    bool isSameTree(TreeNode* p, TreeNode* q) 
    {
        // if both are null then their structure are identical
        if (p==NULL && q==NULL)
        {
            return true;
        }

        // if only one is Null and other is not
        if (p==NULL || q==NULL)
        {
            return false;
        }

        // is value in both are not same then they are not same
        if (p->val != q->val)
        {
            return false;
        }

        bool leftAns=isSameTree(p->left, q->left);  // going left
        bool rightAns=isSameTree(p->right, q->right);   // going right

        // if both true then going true
        if (leftAns && rightAns)
        {
            return true;
        }

        return false;
    }
};
// time complexity: o(n)
// space complexity: o(height)