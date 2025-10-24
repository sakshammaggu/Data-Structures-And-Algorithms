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
node* reversal_in_K_groups(node* head, int k)
{
    //base case
    if (head==NULL)
    {
        return NULL;
    }

    // step-1: iterative method to reverse first k-groups
    node* curr=head;
    node* prev=NULL;
    node* forward=NULL;
    int cnt=0;
    while ((curr!=NULL)&&(cnt<k))
    {
        forward=curr->next;
        curr->next=prev;
        prev=curr;
        curr=forward;
        cnt++;
    }

    // step-2: recursive call to reverse rest
    if (forward!=NULL)
    {
        head->next=reversal_in_K_groups(forward, k);
    }

    // step-3: returning prev
    return prev;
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

    int k;
    cout<<"Enter k group:"<<endl;
    cin>>k;

    node* newhead= reversal_in_K_groups(h, k);
    display(newhead);
}
// time complexity: o(n)
// space complexity: o(n)