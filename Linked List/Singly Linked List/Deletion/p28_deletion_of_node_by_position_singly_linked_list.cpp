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
        cout<<"Enter data for node "<<i<<":"<<endl;
        cin>>d;
        node* temp=new node(d);
        head->next=temp;
        head=head->next;
    }
}
void deletion_of_node_by_position(int position, node* &head)
{
    if (position==1)
    {
        node* temp=head;
        head=head->next;
        temp->next=NULL;
        free(temp);
    }
    else
    {
        node* curr=head;
        node* prev=NULL;
        int cnt=1;
        while (cnt<position)
        {
            prev=curr;
            curr=curr->next;
            cnt++;
        }
        prev->next=curr->next;
        curr->next=NULL;
        free(curr);
    }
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
    int d_node1, n, position;
    cout<<"Enter no. of nodes:"<<endl;
    cin>>n;
    cout<<"Enter data of node 1:"<<endl;
    cin>>d_node1;
    node* node1=new node(d_node1);
    node* head=node1;
    node* h=head;
    create(head, n);
    display(h);
    cout<<"Enter position of node to be deleted:"<<endl;
    cin>>position;
    deletion_of_node_by_position(position, h);
    display(h);
}