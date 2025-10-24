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
void insert_at_end(node* &head)
{
    int d_end;
    cout<<"Enter data of node to be inserted at end:"<<endl;
    cin>>d_end;
    node* temp=new node(d_end);
    node* tail=head;
    while (tail->next!=NULL)
    {
        tail=tail->next;
    }
    tail->next=temp;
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
    cout<<"Enter data of node 1:"<<endl;
    cin>>d_node1;
    node* node1=new node(d_node1);
    node* head=node1;
    node* tail=node1;
    node* h=head;
    create(head, n);
    display(h);
    insert_at_end(h);
    display(h);
}