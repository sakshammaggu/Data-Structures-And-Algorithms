class Solution {
private:
    // function that will insert the nodes in the vector
    void insert_data_of_ll_in_vector(ListNode* headA, ListNode* headB, vector<ListNode*> &nodeData)
    {
        // pushing all the nodes of llA
        ListNode* temp1=headA;
        while (temp1!=NULL)
        {
            nodeData.push_back(temp1);
            temp1=temp1->next;
        }

        // pushing all the nodes of llB
        ListNode* temp2=headB;
        while (temp2!=NULL)
        {
            nodeData.push_back(temp2);
            temp2=temp2->next;
        }
    }
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) 
    {
        vector<ListNode*> nodeData; // declaring vector of node*

        insert_data_of_ll_in_vector(headA, headB, nodeData);    // updating vector

        // counting how many nodes are occuring how much
        map<ListNode*, int> m;
        for (int i=0; i<nodeData.size(); i++)
        {
            m[nodeData[i]]++;
        }

        // finding intersection node if its count is greater than 1
        ListNode* intersection_node;   
        for (auto &x:m)
        {
            if (x.second>1)
            {
                intersection_node=x.first;
                break;
            }
        }

        // if that particular node found then returning it
        ListNode* temp=headA;
        while (temp!=NULL)
        {
            if (temp==intersection_node)
            {
                return temp;
            }
            temp=temp->next;
        }

        return NULL;
    }
};
// time complexity: o(m+n)
// space complexity: o(n)