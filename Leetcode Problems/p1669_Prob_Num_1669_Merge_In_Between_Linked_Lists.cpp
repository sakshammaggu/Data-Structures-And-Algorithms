class Solution {
private:
    ListNode* getting_tail(ListNode* head)
    {
        ListNode* temp=head;
        while (temp->next!=NULL)
        {
            temp=temp->next;
        }

        return temp;
    }
public:
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2)
    {
        // if both list null then returning null
        if (list1==NULL && list2==NULL)
        {
            return NULL;
        }

        // if any one is not null and other is null then returning the head of linked list which is not null
        if (list1!=NULL && list2==NULL)
        {
            return list1;
        }
        if (list1==NULL && list2!=NULL)
        {
            return list2;
        }

        ListNode* tail_list2=getting_tail(list2);   // getting tail of linked list 2

        // setting pointer to that node whose value is b
        ListNode* temp1=list1;
        int count=0;
        while (count<b)
        {
            temp1=temp1->next;
            count++;
        }

        // setting pointer to that node which comes just before a
        ListNode* node_just_before_b=temp1->next;

        // setting pointer to that node which comes just before a
        ListNode* node_just_before_a=list1;
        count=0;
        while (count<a-1)
        {
            node_just_before_a=node_just_before_a->next;
            count++;
        }

        temp1->next=NULL;   // making b pointer->next to nulll

        // adding list 2 into list1
        node_just_before_a->next=list2;
        tail_list2->next=node_just_before_b;

        return list1;
    }
};
// time complexity: o(n)
// space complexity: o(1)