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
    int maxLevelSum(TreeNode* root) 
    {
        // if root is null then there is no level
        if (root==NULL)
        {
            return -1;
        }

        // if only root node is present then returning level 1
        if (root->left==NULL && root->right==NULL)
        {   
            return 1;
        }

        // we will be using level order traversal

        queue<TreeNode*> q;
        vector<pair<int, int>> v;   // making vector of pair<int, int>. First int is level no. and second int is sum in the specific level

        q.push(root);

        int level=0;    // initial level 0  
        int sum=0;  // initial sum 0

        // loop till we get traversed whole tree
        while (!q.empty())
        {
            level++;    // incrementing level first because it is given that root level is 1

            int size=q.size();

            // accessing elements for the current level
            for (int i=0; i<size; i++)
            {
                TreeNode* temp=q.front();
                q.pop();

                sum+=temp->val; // updating sum in the level

                // accessing left child nodes
                if (temp->left!=NULL)
                {
                    q.push(temp->left);
                }

                // accessing right child nodes
                if (temp->right!=NULL)
                {
                    q.push(temp->right);
                }
            }

            v.push_back({level, sum});  // pushing into v {level, sum}

            sum=0;  // again updating sum to 0 for the next level
        }

        // finding out maximum sum in the vector
        int maxLevelSum=INT_MIN;
        for (int i=0; i<v.size(); i++)
        {
            maxLevelSum=max(maxLevelSum, v[i].second);
        }

        // finding the max sum of respective level in vector
        for (int i=0; i<v.size(); i++)
        {
            if (v[i].second==maxLevelSum)
            {
                return v[i].first;
            }
        }

        return -1;
    }
};
// time complexity: o(n)
// space complexity: o(n)