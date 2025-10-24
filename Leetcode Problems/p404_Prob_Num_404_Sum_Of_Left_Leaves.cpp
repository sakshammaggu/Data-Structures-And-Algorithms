class Solution {
private:
    // function that will check whether its the leaf node or not
    bool isLeafNode(TreeNode* root)
    {
        if (root->left==NULL && root->right==NULL)
        {
            return true;
        }
        return false;
    }
public:
    int sumOfLeftLeaves(TreeNode* root) 
    {
        // we will do level order traversal

        // if root null then returning 0
        if (root==NULL)
        {
            return 0;

        }

        int sum=0;  // declaring sum
        
        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty())
        {
            int size=q.size();
            for(int i=0; i<size; i++)
            {
                TreeNode* temp=q.front();
                q.pop();

                // if left going possible
                if (temp->left!=NULL)
                {
                    // checking for left leaf node
                    if (isLeafNode(temp->left))
                    {
                        sum+=temp->left->val;   // updating sum
                    }
                    q.push(temp->left);
                }

                // if right going possible
                if (temp->right!=NULL)
                {
                    q.push(temp->right);
                }
            }
        }
        return sum;
    }
};
// time complexity: o(n)
// space complexity: o(n)