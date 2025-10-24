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
void insert_at_begin(node* &head)
{
    int d;
    cout<<"Enter data of node to be inserted at begin:"<<endl;
    cin>>d;
    node* temp=new node(d);
    temp->next=head;
    head->prev=temp;
    head=temp;
}
void insert_at_end(node* &head)
{
    int d;
    cout<<"Enter data of node to be inserted at end:"<<endl;
    cin>>d;
    node* temp=new node(d);
    node* t=head;
    while (t->next!=NULL)
    {
        t=t->next;
    }
    t->next=temp;
    temp->prev=t;
    t=t->next;
}
void insert_at_position(node* &head)
{
    int position;
    cout<<"Enter position to be inserted:"<<endl;
    cin>>position;

    int d;
    cout<<"Enter data of node to be inserted at position:"<<endl;
    cin>>d;

    node* node_to_insert=new node(d);
    node* temp=head;

    if (position==1)
    {
        insert_at_begin(head);
        return;
    }

    int cnt=1;
    while (cnt<position-1)
    {
        temp=temp->next;
        cnt++;
    }

    if (temp->next==NULL)
    {
        insert_at_end(head);
        return;
    }

    node_to_insert->next=temp->next;
    temp->next->prev=node_to_insert;
    temp->next=node_to_insert;
    node_to_insert->prev=temp;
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
    insert_at_position(h);
    display(h);
}