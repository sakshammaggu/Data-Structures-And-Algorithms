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
void create(node* &head, int n)
{
    for (int i=2; i<=n; i++)
    {
        int d;
        cout<<"Enter data of node "<<i<<":"<<endl;
        cin>>d;

        node* temp=new node(d);
        head->next=temp;
        head=head->next;
    }
}
void insert_at_beginning(node* &head)
{
    int d;
    cout<<"Enter value to be inserted at beginning:"<<endl;
    cin>>d;

    node* temp=new node(d);
    temp->next=head;
    head=temp;
}
void insert_at_end(node* &head)
{
    int d;
    cout<<"Enter value to be inserted at end:"<<endl;
    cin>>d;

    node* temp=new node(d);
    node* tail=head;
    while (tail!=NULL)
    {
        tail=tail->next;
    }
    tail->next=temp;
}
void insert_at_position(node* &head)
{
    int position, d;
    cout<<"Enter position to be inserted:"<<endl;
    cin>>position;
    cout<<"Enter data to be inserted:"<<endl;
    cin>>d;

    if (position==1)
    {
        insert_at_beginning(head);
        return;
    }

    node* node_to_insert=new node(d);
    node* temp=head;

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
    temp->next=node_to_insert;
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
    cout<<"Enter no. of nodes:"<<endl;
    cin>>n;
    cout<<"Enter data of node 1:"<<endl;
    cin>>d_node1;

    node* node1=new node(d_node1);
    node* head=node1;
    node* h=head;

    create(head, n);
    display(h);

    int choice;
    cout<<"1) insert_at_beginning"<<endl;
    cout<<"2) insert_at_position"<<endl;
    cout<<"3) insert_at_end"<<endl;
    cout<<"Enter choice from (1) to (3):"<<endl;
    cin>>choice;

    if (choice==1)
    {
        insert_at_beginning(h);
        display(h);
    }
    else if (choice==2)
    {
        insert_at_position(h);
        display(h);
    }
    else if (choice==3)
    {
        insert_at_end(h);
        display(h);
    }
    else
    {
        cout<<"Pls enter choice only from (1) to (3)."<<endl;
    }
}