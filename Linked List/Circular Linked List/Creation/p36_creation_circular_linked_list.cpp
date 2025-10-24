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
    node* head=node1;
    return head;
}
void create(node* &head, int n)
{
    for (int i=2; i<=n; i++)
    {
        int d;
        cout<<"Enter data of node "<<i<<":"<<endl;
        cin>>d;
        node* temp=new node(d);
        temp->next=head->next;
        head->next=temp;
        head=temp;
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
}
int main()
{
    int n;
    cout<<"Enter number of nodes:"<<endl;
    cin>>n;
    node* h1=first_node();
    node* h2=h1;
    create(h1, n);
    display(h2);
}