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
    int findBottomLeftValue(TreeNode* root) 
    {
        // if root NULL then returning -1
        if (root==NULL)
        {
            return -1;
        }

        // using level order traversal
        queue<TreeNode*> q;
        q.push(root);
        
        int leftMostVal;

        while (!q.empty())
        {
            leftMostVal=q.front()->val; // always taking out the front element which will be the left most value

            int size=q.size();

            for (int i=0; i<size; i++)
            {
                TreeNode* temp=q.front();
                q.pop();

                if (temp->left!=NULL)
                {
                    q.push(temp->left);
                }
                if (temp->right!=NULL)
                {
                    q.push(temp->right);
                }
            }
        }

        return leftMostVal;
    }
};
// time complexity: o(n)
// space complexity: o(1)