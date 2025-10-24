class Solution {
private:
    // function to get gcd of two no.
    int solve_gcd(int a, int b)
    {
        // Everything divides 0
        if (a == 0)
        {
            return b;
        }
            
        if (b == 0)
        {
            return a;
        }
            
        // Base case i.e if equal then return any of them
        if (a == b)
        {
            return a;
        }
            
        // a is greater
        if (a > b) 
        {
            // if b divides a then b is gcd
            if (a % b == 0)
            {
                return b;
            } 
            return gcd(a - b, b);
        }

        // if a divides b then b is gcd
        if (b % a == 0)
        {
            return a;
        }
            
        return gcd(a, b - a);
    }
public:
    ListNode* insertGreatestCommonDivisors(ListNode* head) 
    {
        // if only one element or no element in linked list
        if (head==NULL || head->next==NULL)
        {
            return head;
        }

        // creating two temp pointers
        ListNode* temp1=head;   
        ListNode* temp2=head->next;

        // loop till temp 2 reaches NULL
        while (temp2!=NULL)
        {
            int gcd=solve_gcd(temp1->val, temp2->val);  // calculating gcd

            ListNode* temp=new ListNode(gcd);   // creating new node of gcd

            // placing the gcd node between the two node of which gcd is found
            temp1->next=temp;
            temp->next=temp2;

            // going to next elements
            temp1=temp1->next->next;
            temp2=temp2->next;
        }

        return head;
    }
};
// time complexity: o(n*log(min(a, b)))
// space complexity: o(1)