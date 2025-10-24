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
public:
    TreeNode* searchBST(TreeNode* root, int val) 
    {
        // if root val is equal to val then returning root
        if (root->val==val)
        {
            return root;
        }

        TreeNode* subtreeRoot=NULL; 
        TreeNode* temp=root;

        while (temp!=NULL)
        {
            // if node found then returning subtree node
            if (temp->val==val)
            {
                return subtreeRoot;
            }

            else if (temp->val>val)
            {
                temp=temp->left;
            }

            else
            {
                temp=temp->right;
            }

            subtreeRoot=temp;
        }

        return subtreeRoot;
    }
};
// time complexity: o(n)
// space complexity: o(1)