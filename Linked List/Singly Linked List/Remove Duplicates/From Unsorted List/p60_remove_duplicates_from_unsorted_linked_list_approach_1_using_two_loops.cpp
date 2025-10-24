#include<iostream>
#include<map>
using namespace std;
class node
{
    public:
    int data;
    node* next;

    node(int data)
    {
        this->data=data;
        this->next=NULL;
    }
};
void creation(node* &head, int n) 
{
    node* temp = head;
    for (int i=2; i<=n; i++) 
    {
        int d;
        cout << "Enter data of node " << i << ": " << endl;
        cin >> d;
        node* new_node = new node(d);
        temp->next = new_node;
        temp = temp->next;
    }
}
node* remove_duplicates_from_unsorted_linked_list_approach_1_using_two_loops(node* head) 
{
    if (head==NULL)
    {
        return NULL;
    }
    node* curr=head;
    while (curr->next!=NULL)
    {
        node* curr_ptr=curr->next;
        node* prev_ptr=curr;
        while (curr_ptr!=NULL)
        {
            if (curr->data==curr_ptr->data)
            {
                node* node_to_delete=prev_ptr->next;
                prev_ptr->next=curr_ptr->next;
                curr_ptr=curr_ptr->next;
                delete node_to_delete;
            }
            else
            {
                prev_ptr=curr_ptr;
                curr_ptr=curr_ptr->next;
            }
        }
        curr=curr->next;
    }
    return head;
}
void display(node* &head)
{
    node* temp=head;
    while (temp!=NULL)
    {
        cout<<temp->data<<"->";
        temp=temp->next;
    }
    cout<<"NULL"<<endl;
}
int main()
{
    int d_node1, n;
    cout<<"Enter number of nodes:"<<endl;
    cin>>n;
    cout<<"Enter data of node1:"<<endl;
    cin>>d_node1;
    node* node1=new node(d_node1);
    node* head=node1;
    node* h=head;
    creation(head, n);
    display(h);
    node* newhead=remove_duplicates_from_unsorted_linked_list_approach_1_using_two_loops(h);
    display(newhead);
}