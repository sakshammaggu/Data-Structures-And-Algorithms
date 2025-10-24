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
void deletion_of_node_by_value(node* &head, int value)
{
    if (head->data!=value)
    {
        node* curr_ptr=head;
        node* prev_ptr=NULL;

        int cnt=1;
        while (curr_ptr->data!=value)
        {
            prev_ptr=curr_ptr;
            curr_ptr=curr_ptr->next;
        }
        curr_ptr->prev=NULL;
        prev_ptr->next=curr_ptr->next;
        free(curr_ptr);
    }
    else
    {
        node* temp=head;
        head=head->next;
        head->prev=NULL;
        temp->next=NULL;
        free(temp);
    }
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
    int d_node1, n, value;
    cout<<"Enter no. of nodes:"<<endl;
    cin>>n;
    cout<<"Enter data of node 1:"<<endl;
    cin>>d_node1;
    node* node1=new node(d_node1);
    node* head=node1;
    node* h=head;
    create(head, n);
    display(h);
    cout<<"Enter value of node to be deleted:"<<endl;
    cin>>value;
    deletion_of_node_by_value(h, value);
    display(h);
}