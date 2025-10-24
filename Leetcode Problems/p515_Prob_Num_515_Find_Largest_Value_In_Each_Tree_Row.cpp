class Solution {
public:
    vector<int> largestValues(TreeNode* root) 
    {
        // using level order traversal

        vector<int> ans;    // declaring ans

        if (root==NULL)
        {
            return ans;
        }

        // declaring queue
        queue<TreeNode*> q;
        q.push(root);

        // loop till queue is empty
        while (!q.empty())
        {
            int size=q.size();  // size of queue

            int maxi=INT_MIN;   // declaring maxi

            // loop till the levels of queue
            for (int i=0; i<size; i++)
            {
                TreeNode* front=q.front();
                q.pop();

                // updating maxi
                if (front->val>maxi)
                {
                    maxi=front->val;
                }

                // going left
                if (front->left!=NULL)
                {
                    q.push(front->left);
                }

                // going right
                if (front->right!=NULL)
                {
                    q.push(front->right);
                }
            }

            ans.push_back(maxi);    // pushing max of each level into vector
        }

        return ans;
    }
};
// time complexity: o(n)
// space complexity: o(n)