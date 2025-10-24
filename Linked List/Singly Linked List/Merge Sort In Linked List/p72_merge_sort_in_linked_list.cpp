#include<iostream>
#include<unordered_map>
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
    // creating linked list 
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
node* get_mid(node* &head)
{
    node* slow=head;
    node* fast=head->next;
    while ((fast!=NULL)&&(fast->next!=NULL))
    {
        slow=slow->next;
        fast=fast->next->next;
    }
    return slow;
}
node* merge(node* &left, node* &right)
{
    // returning right half if left half is empty
    if (left==NULL)
    {
        return right;
    }

    // returning left half if right half is empty 
    if (right==NULL)
    {
        return left;
    }

    // creating dummy node ans 
    node* ans=new node(-1);
    node* temp=ans;

    // merging till both are not empty
    while ((left!=NULL)&&(right!=NULL))
    {
        if (left->data<right->data)
        {
            temp->next=left;
            temp=left;
            left=left->next;
        }
        else
        {
            temp->next=right;
            temp=right;
            right=right->next;
        }
    }

    // merging if left is not empty and right is empty
    while (left!=NULL)
    {
        temp->next=left;
        temp=left;
        left=left->next;
    }

    // merging if right is not empty and left is empty
    while (right!=NULL)
    {
        temp->next=right;
        temp=right;
        right=right->next;
    }

    // pointing a new pointer to ans
    node* dummy_node=ans;

    // updating head of sorted list
    ans=ans->next;

    // deleting dummy node
    delete dummy_node;

    // returning ans
    return ans;
}
node* merge_sort_using_linked_list(node* &head)
{
    // base case
    if ((head==NULL)||(head->next==NULL))
    {
        return head;
    }

    // getting mid of linked list
    node* mid=get_mid(head);

    // getting halves of linked list
    node* left=head;
    node* right=mid->next;
    mid->next=NULL;
    
    // sorting halves using recursion
    left=merge_sort_using_linked_list(left);
    right=merge_sort_using_linked_list(right);

    node* ans=merge(left, right);
    return ans;
}
void display(node* &head)
{
    // displaying linked list 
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
    int n;
    cout<<"Enter number of nodes of linked list:"<<endl;
    cin>>n;

    int d_node;
    cout<<"Enter data of node1 of linked list 1:"<<endl;
    cin>>d_node;

    node* node1=new node(d_node);
    node* head=node1;
    node* h=head;
    creation(head, n);
    display(h);
    node* newhead=merge_sort_using_linked_list(h);
    display(newhead);
}