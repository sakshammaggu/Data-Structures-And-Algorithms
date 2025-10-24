class Solution
{
    private:
    pair<bool, int> sum_tree_fast(Node* root)
    {
        if (root == NULL) 
        {
            return make_pair(true, 0); // Null node is considered a sum tree with sum 0
        }
        
        // // if it is a leaf node then returning pair <true, leafNode->data>
        if ((root->left==NULL)&&(root->right==NULL))
        {
            pair<bool, int> p=make_pair(true, root->data);
            return p;
        }
        
        
        pair<bool, int> left=sum_tree_fast(root->left);     // calculating pair <bool, leftSubtree sum> for left subtree
        pair<bool, int> right=sum_tree_fast(root->right);   // calculating pair <bool, rightSubtree sum> for right subtree
        
        bool leftAns=left.first;    // bool value of left subtree
        bool rightAns=right.first;  // bool value of right subtree
        bool value_check=((left.second)+(right.second))==(root->data);  // bool value for condition check of sum tree problem
        
        pair<bool, int> ans;    // declaring ans
        
        ans.second=(left.second)+(right.second)+(root->data);   // assigning ans as sum of left and right subtrees
        
        // if all true then assigning true
        if (leftAns && rightAns && value_check)
        {
            ans.first=true;
        }
        
        // else false
        else
        {
            ans.first=false;
        }
        
        return ans;
    }
    public:
    bool isSumTree(Node* root)
    {
        return sum_tree_fast(root).first;
    }
};
// time complexity: o(n)
// space complexity: o(height of tree)