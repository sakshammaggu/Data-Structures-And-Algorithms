/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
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
    // copying values from linked list to vector
    void copyValuesFromLinkedListToVector(ListNode* head, vector<int>& v)
    {
        ListNode* temp=head;
        while (temp!=NULL)
        {
            v.push_back(temp->val);
            temp=temp->next;
        }
    }
    
    // function same as convert array to BST
    TreeNode* solve(vector<int> &v, int left, int right)
    {
        if (left>right)
        {
            return NULL;
        }

        int mid=left+((right-left)/2);
        TreeNode* root=new TreeNode(v[mid]);

        root->left=solve(v, left, mid-1);   // joining left subtree
        root->right=solve(v, mid+1, right); // jpining right subtree

        return root;
    }
public:
    TreeNode* sortedListToBST(ListNode* head) 
    {
        vector<int> v;
        copyValuesFromLinkedListToVector(head, v);

        TreeNode* root=solve(v, 0, v.size()-1);

        return root;
    }
};

// time complexity: o(n)
// space complexity: o(n)