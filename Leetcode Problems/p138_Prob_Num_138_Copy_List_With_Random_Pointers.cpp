/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
private:
    void insert_at_tail(Node* &head, Node* &tail, int d)
    {
        Node* newnode=new Node(d);
        if (head==NULL)
        {
            head=newnode;
            tail=newnode;
            return;
        }
        else
        {
            tail->next=newnode;
            tail=newnode;
        }
    }
public:
    Node* copyRandomList(Node* head) 
    {
        // step1: copying linked list only with next pointers without random pointers
        Node* copyhead=NULL;
        Node* copytail=NULL;
        Node* temp=head;
        while (temp!=NULL)
        {
            insert_at_tail(copyhead, copytail, temp->val);
            temp=temp->next;
        }

        // step2: creating map from original node to copy node;
        unordered_map<Node*, Node*> map;
        Node* original_node=head;
        Node* copy_node=copyhead;
        while (original_node!=NULL)
        {
            map[original_node]=copy_node;
            original_node=original_node->next;
            copy_node=copy_node->next;
        }

        // step3: pointing random pointers in copied linked list
        original_node=head;
        copy_node=copyhead;
        while (original_node!=NULL)
        {
            copy_node->random=map[original_node->random];
            original_node=original_node->next;
            copy_node=copy_node->next;
        }
        
        return copyhead;
    }
};