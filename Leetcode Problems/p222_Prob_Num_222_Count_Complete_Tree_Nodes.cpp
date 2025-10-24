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
    int countNodes(TreeNode* root) 
    {
        // if root null then returning 0
        if (root==NULL)
        {
            return 0;
        }

        // using level order traversal

        queue<TreeNode*> q;
        q.push(root);

        int count=0;

        while (!q.empty())
        {
            int size=q.size();

            for (int i=0; i<size; i++)
            {
                // taking front element and popping out
                TreeNode* temp=q.front();
                q.pop();

                count++;    // incrementing count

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

        return count;
    }
};
// time complexity: o(n)
// space complexity: o(1)