#include<iostream>
using namespace std;
class node
{
    public:
    int data;
    node* next;
    node* prev;

    node(int data)
    {
        this->data=data;
        this->next=NULL;
        this->prev=NULL;
    }
};
void create(node* &head, int n)
{
    for (int i=2; i<=n; i++)
    {
        int d;
        cout<<"Enter data of node "<<i<<":"<<endl;
        cin>>d;
        node* temp=new node(d);
        head->next=temp;
        temp->prev=head;
        head=head->next;
    }
}
void reverse(node* &head, node* curr_ptr, node* prev_ptr)
{
    if (curr_ptr==NULL)
    {
        head=prev_ptr;
        return;
    }
    node* forward_ptr=curr_ptr->next;
    reverse(head, forward_ptr, curr_ptr);
    curr_ptr->next=prev_ptr;
    curr_ptr->prev=forward_ptr;
}
node* reverse_linked_list_recursively(node* &head)
{
    node* curr_ptr=head;
    node* prev_ptr=NULL;
    reverse(head, curr_ptr, prev_ptr);
    return head;
}
void display(node* &head)
{
    node* temp=head;
    while (temp!=NULL)
    {
        cout<<temp->data<<" "<<"-><-"<<" ";
        temp=temp->next;
    }
    cout<<"NULL"<<endl;
}
int main()
{
    int d_node1, n;
    cout<<"Enter number of nodes:"<<endl;
    cin>>n;
    cout<<"Enter data of node 1:"<<endl;
    cin>>d_node1;
    node* node1=new node(d_node1);
    node* head=node1;
    node* h=head;
    create(head, n);
    display(h);
    node* newhead=reverse_linked_list_recursively(h);
    display(newhead);
}