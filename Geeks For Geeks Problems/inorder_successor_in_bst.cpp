class Solution{
  private:
    void inorder_traversal(Node* root, vector<int> &nodeData, vector<Node*> &node)
    {
        // LNR 
        
        // base case
        if (root==NULL)
        {
            return;
        }
        
        // calling for left
        inorder_traversal(root->left, nodeData, node);
        
        nodeData.push_back(root->data); // pushing data into nodeData vector
        node.push_back(root);   // pushing node into node vector
        
        // calling for right
        inorder_traversal(root->right, nodeData, node);
        
    }
  public:
    // returns the inorder successor of the Node x in BST (rooted at 'root')
    Node * inOrderSuccessor(Node *root, Node *x)
    {
        // if root NULL then returning NULL
        if (root==NULL)
        {
            return NULL;
        }
        
        vector<int> nodeData;
        vector<Node*> node;
        
        inorder_traversal(root, nodeData, node);
        
        int index=-1;
        for (int i=0; i<nodeData.size(); i++)
        {
            if (nodeData[i]==x->data)
            {
                index=i;
                break;
            }
        }
        
        if (index==-1 || index==nodeData.size()-1)
        {
            return NULL;
        }
        
        return node[index+1];
    }
};
// time complexity: o(n)
// space complexity: o(n)