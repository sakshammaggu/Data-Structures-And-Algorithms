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
node* reverse_linked_list_iteratively(node* &head)
{
    if ((head==NULL)||(head->next==NULL))
    {
        return head;
    }

    node* curr_ptr=head;
    node* prev_ptr=NULL;
    node* forward_ptr=NULL;

    while (curr_ptr!=NULL)
    {
        forward_ptr=curr_ptr->next;
        curr_ptr->next=prev_ptr;
        prev_ptr=curr_ptr;
        curr_ptr=forward_ptr;
    }
    return prev_ptr;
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
    node* new_head=reverse_linked_list_iteratively(h);
    display(new_head);
}
// time complexity: o(n)
// space complexity: o(1)