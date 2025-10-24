#include<iostream>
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
    for (int i=2; i<=n; i++)
    {
        int d;
        cout<<"Enter data of node"<<i<<":"<<endl;
        cin>>d;
        node* temp=new node(d);
        head->next=temp;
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
        cout<<temp->data<<"->";
        temp=temp->next;
    }
    cout<<"NULL";
    cout<<endl;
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
    node* new_head=reverse_linked_list_recursively(h);
    display(new_head);
}
// time complexity: o(n)
// space complexity: o(n)