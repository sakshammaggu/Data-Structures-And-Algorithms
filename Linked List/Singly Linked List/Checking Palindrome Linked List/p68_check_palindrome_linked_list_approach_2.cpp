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
node* getmiddle(node* head)
{
    node* slow=head;
    node* fast=head->next;
    while ((fast!=NULL)&&(fast->next!=NULL))
    {
        fast=fast->next->next;
        slow=slow->next;
    }
    return slow;
}
node* reverse(node* head)
{
    node* curr_ptr=head;
    node* prev_ptr=NULL;
    node* next_ptr=NULL;
    while (curr_ptr!=NULL)
    {
        next_ptr=curr_ptr->next;
        curr_ptr->next=prev_ptr;
        prev_ptr=curr_ptr;
        curr_ptr=next_ptr;
    }
    return prev_ptr;
}
bool is_palindrome(node* &head)
{
    if ((head==NULL)||(head->next==NULL))
    {
        return false;
    }
    node* middle=getmiddle(head);
    node* temp=middle->next;
    middle->next=reverse(temp);
    node* ptr1=head;
    node* ptr2=middle->next;
    while (ptr2!=NULL)
    {
        if (ptr1->data!=ptr2->data)
        {
            return false;
        }
        ptr1=ptr1->next;
        ptr2=ptr2->next;
    }
    temp=middle->next;
    middle->next=reverse(temp);
    return true;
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
    if (is_palindrome(h))
    {
        cout<<"Palindrome"<<endl;
    }
    else
    {
        cout<<"Not Palindrome"<<endl;
    }
}