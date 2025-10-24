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
node* first_node()
{
    int d_node1;
    cout<<"Enter data of node 1:"<<endl;
    cin>>d_node1;
    node* node1=new node(d_node1);
    node1->next=node1;
    node1->prev=node1;
    return node1;
}
void create(node* &head, int n)
{
    node* temp=head;
    for (int i=2; i<=n; i++)
    {
        int d;
        cout<<"Enter data of node "<<i<<":"<<endl;
        cin>>d;
        node* newnode=new node(d);
        newnode->next=head;
        newnode->prev=temp;
        temp->next=newnode;
        temp->prev=newnode;
        temp=newnode;
    }
}
void insertion_at_beginning(node* &head)
{
    node* temp=head;
    int d;
    cout<<"Enter data of node to be inserted at beginning:"<<endl;
    cin>>d;
    node* newnode=new node(d);
    while (temp->next!=head)
    {
        temp=temp->next;
    }
    newnode->next=head;
    head->prev=newnode;
    temp->next=newnode;
    newnode->prev=temp;
    head=newnode;
}
void display(node* &head)
{
    node* temp=head;
    do
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    } while (temp!=head);
    cout<<endl;
}
int main()
{
    int n;
    cout<<"Enter no. of nodes:"<<endl;
    cin>>n;
    node* head= first_node();
    create(head, n);
    display(head);
    insertion_at_beginning(head);
    display(head);
}