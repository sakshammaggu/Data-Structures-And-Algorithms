void inorder_traversal(Node* root, int &count)
{
    // base case
    if (root==NULL)
    {
        return;
    }

    // recursive call
    inorder_traversal(root->left, count);      // L

    // condition for being a leaf node in a tree
    if ((root->left==NULL)&&(root->right==NULL))
    {
        count++;
    }

    // recursive call
    inorder_traversal(root->right, count);     // R
}
int countLeaves(Node* root)
{
    int cnt=0;
    inorder_traversal(root, cnt);
    return cnt;
}
// time complexity: o(n)
// space complexity: o(1)