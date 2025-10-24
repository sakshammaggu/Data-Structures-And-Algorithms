bool findKthAncestor(Node* root, int nodeData, int k, vector<int>& path) {
    if (root == NULL) {
        return false;
    }

    path.push_back(root->data);

    if (root->data == nodeData) {
        return true;
    }

    if (findKthAncestor(root->left, nodeData, k, path) || 
        findKthAncestor(root->right, nodeData, k, path)) {
        return true;
    }

    path.pop_back();
    return false;
}

int kthAncestor(Node* root, int k, int node) {
    vector<int> path;
    if (!findKthAncestor(root, node, k, path)) {
        return -1; // Node not found in the tree
    }

    if (k > path.size()-1 || path.empty()) {
        return -1; // k is larger than the number of ancestors
    }

    return path[path.size() - k-1];
}
// time complexity: o(n)
// space complexity: o(n)