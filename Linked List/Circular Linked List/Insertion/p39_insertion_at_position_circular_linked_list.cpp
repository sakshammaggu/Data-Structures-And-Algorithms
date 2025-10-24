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
node* first_node()
{
    int d_node1;
    cout<<"Enter data of node 1:"<<endl;
    cin>>d_node1;
    node* node1=new node(d_node1);
    node1->next=node1;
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
        node* new_node=new node(d);
        new_node->next=head;
        temp->next=new_node;
        temp=temp->next;
    }
}
void insert_at_beginning(node* &head, int d)
{
    node* new_node=new node(d);
    node* temp=head;
    while (temp->next!=head)
    {
        temp=temp->next;
    }
    new_node->next=head;
    temp->next=new_node;
    head=new_node;
}
void insert_at_end(node* &head, int d)
{
    node* new_node=new node(d);
    node* temp=head;
    while (temp->next!=head)
    {
        temp=temp->next;
    }
    new_node->next=head;
    temp->next=new_node;
}
void insert_at_position(node* &head)
{
    int d, position;
    cout<<"Enter data of node to be inserted at position:"<<endl;
    cin>>d;
    cout<<"Enter position:"<<endl;
    cin>>position;

    if (position==1)
    {
        insert_at_beginning(head, d);
        return;
    }

    node* temp=head;

    int cnt=1;
    while (cnt<position-1)
    {
        temp=temp->next;
        cnt++;
    }

    if (temp->next==NULL)
    {
        insert_at_end(head, d);
        return;
    }

    node* new_node=new node(d);
    new_node->next=temp->next;
    temp->next=new_node;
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
    node* head=first_node();
    create(head, n);
    display(head);
    insert_at_position(head);
    display(head);
}