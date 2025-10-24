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
int get_length(node* &head)
{
    int length=0;
    node* temp=head;
    while (temp!=NULL)
    {
        length++;
        temp=temp->next;
    }
    return length;
}
node* middle_node_of_singly_linked_list_approach_1(node* &head)
{
    int len=get_length(head);
    int ans=len/2;
    node* mid_node=head;
    int cnt=0;
    while (cnt<ans)
    {
        mid_node=mid_node->next;
        cnt++;
    }
    return mid_node;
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
    middle_node_of_singly_linked_list_approach_1(head);
}
// time complexity: o(n)
// space complexity: o(1)