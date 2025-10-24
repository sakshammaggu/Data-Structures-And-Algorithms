class Solution {
public:
    void deleteNode(ListNode* node) 
    {
        swap(node->val, node->next->val);   // swapping the data of node and its just coming node

        ListNode* node_to_delete=node->next;    // setting pointer to next node

        // if its next is null that means it became the last node
        if (node_to_delete->next==NULL)
        {
            node->next=NULL;
            delete node_to_delete;

            return;
        }

        // else keeeping track of node next to the one which has to be deleted
        ListNode* temp=node->next->next;
        node->next=temp;
        delete node_to_delete;
    }
};
// time complexity: o(1);
// space complexity: o(1);