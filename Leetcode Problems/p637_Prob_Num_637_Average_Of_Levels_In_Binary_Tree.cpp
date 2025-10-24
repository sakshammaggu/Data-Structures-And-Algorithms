class Solution {
public:
    vector<double> averageOfLevels(TreeNode* root) 
    {
        // we will be doing level order traversal

        vector<double> ans;

        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty())
        {
            int size=q.size();
            double sum=0;
            for (int i=0; i<size; i++)
            {
                TreeNode* temp=q.front();
                q.pop();
                
                sum+=temp->val; // fincding sum of nodes on every level

                // if left going possible
                if (temp->left!=NULL)
                {
                    q.push(temp->left);
                }

                // if right going possible
                if (temp->right!=NULL)
                {
                    q.push(temp->right);
                }
            }

            double avg=sum/size;

            ans.push_back(avg);
        }

        return ans;
    }
};
// time complexity: o(n)
// space complexity: o(n)