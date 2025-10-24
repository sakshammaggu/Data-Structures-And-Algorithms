/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:
    TreeNode* getTargetCopy(TreeNode* original, TreeNode* cloned, TreeNode* target) 
    {
        if (cloned==NULL)
        {
            return NULL;
        }

        int targetVal=target->val;

        // if head value is target value
        if (cloned->val==targetVal)
        {
            return cloned;
        }

        // using level order traversal

        queue<TreeNode*> q;
        q.push(cloned);

        while (!q.empty())
        {
            int size=q.size();

            for (int i=0; i<size; i++)
            {
                TreeNode* temp=q.front();
                q.pop();

                // found node in cloned tree
                if (temp->val==targetVal)
                {
                    return temp;
                }

                // going left
                if (temp->left!=NULL)
                {
                    q.push(temp->left);
                }

                // going right
                if (temp->right!=NULL)
                {
                    q.push(temp->right);
                }
            }
        }

        return NULL;
    }
};
// time complexity: o(n)
// space complexity: o(n)