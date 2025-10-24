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
private:
    pair<int, int> solve(TreeNode* root, int &cnt)
    {
        // base case
        if (root==NULL)
        {
            pair<int, int> p=make_pair(0, 0);
            return p;
        }

        pair<int, int> left=solve(root->left, cnt); // calling for left subtree
        pair<int, int> right=solve(root->right, cnt);   // calling for right subtree

        pair<int, int> ans; // setting up our ans which we will return

        ans.first=root->val+left.first+right.first; // sum of leftSubtree + rightSubtree + rootNodeVal
        ans.second=left.second+right.second+1;  // total no. of nodes

        // counting nodes where value of the node is equal to the average of the values in its subtree.
        if ((ans.first/ans.second)==(root->val))
        {
            cnt++;
        }

        return ans;
    }
public:
    int averageOfSubtree(TreeNode* root) 
    {
        // if root is null then returning 0
        if (root==NULL)
            return 0;

        int cnt=0;  // this will be the no. of nodes

        pair<int, int> ans=solve(root, cnt);    

        return cnt;
    }
};
// time complexity: O(n)
// space complexity: O(n)