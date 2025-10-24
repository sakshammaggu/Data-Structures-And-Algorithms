class Solution {
private:
// function that will store all the nodes data in the vector 
void nodes_data_inserted_in_vector(TreeNode* root, set<int> &s)
{
    // postorder_traversal NLR

    // base case
    if (root==NULL)
    {
        return;
    }

    s.insert(root->val);
    nodes_data_inserted_in_vector(root->left, s);
    nodes_data_inserted_in_vector(root->right, s);
}
public:
    int findSecondMinimumValue(TreeNode* root) 
    {

        set<int> s;
        nodes_data_inserted_in_vector(root, s);

        if (s.size() < 2) 
        {
            return -1;  // Tree does not have a second smallest element
        }

        /*
            //This line creates an iterator it that points to the beginning 
            of the set s. Since the set is sorted in ascending order, s.begin() 
            points to the smallest element in the set.
        */
        auto it = s.begin();   

        /*
            //This line increments the iterator it by one position, effectively 
            moving it to the next element in the set. Since the set is sorted, 
            moving the iterator to the next position will point it to the second 
            smallest element in the set.
        */
        ++it;  
        return *it;

    }
};
// time complexity: o(n)
// space complexity: o(n)