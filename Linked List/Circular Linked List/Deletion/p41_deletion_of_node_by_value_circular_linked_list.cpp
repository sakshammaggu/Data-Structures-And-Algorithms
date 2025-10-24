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
        node* newnode=new node(d);
        newnode->next=head;
        temp->next=newnode;
        temp=temp->next;
    }
}
void deletion_of_node_by_value(node* &head)
{
    int value;
    cout<<"Enter value of node to be deleted:"<<endl;
    cin>>value;
    if (head->data==value)
    {
        node* temp=head;
        node* ptr=head;
        while (temp->next!=head)
        {
            temp=temp->next;
        }
        temp->next=head->next;
        head=head->next;
        ptr->next=NULL;
        free(ptr);
    }
    else
    {
        node* curr=head;
        node* prev=NULL;
        while (curr->data!=value)
        {
            prev=curr;
            curr=curr->next;
        }
        prev->next=curr->next;
        curr->next=NULL;
        free(curr);
    }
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
    deletion_of_node_by_value(head);
    display(head);
}