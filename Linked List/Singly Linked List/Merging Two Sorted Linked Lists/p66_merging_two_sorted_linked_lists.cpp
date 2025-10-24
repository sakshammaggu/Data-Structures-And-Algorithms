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
void creation_linked_list1(node* &head, int n1) 
{
    node* temp = head;
    for (int i=2; i<=n1; i++) 
    {
        int d;
        cout << "Enter data of node " << i << " of linked list 1: " << endl;
        cin >> d;
        node* new_node = new node(d);
        temp->next = new_node;
        temp = temp->next;
    }
}
void creation_linked_list2(node* &head, int n2) 
{
    node* temp = head;
    for (int i=2; i<=n2; i++) 
    {
        int d;
        cout << "Enter data of node " << i << " of linked list 2: " << endl;
        cin >> d;
        node* new_node = new node(d);
        temp->next = new_node;
        temp = temp->next;
    }
}
node* solve(node* first, node* second)
{
    if(first->next==NULL)
    {
        first->next=second;
        return first;
    }
    node* curr1=first;
    node* curr2=second;
    node* next1=curr1->next;
    node* next2=curr2->next;
    while ((next1!=NULL)&&(curr2!=NULL))
    {
        if ((curr2->data>=curr1->data)&&(curr2->data<=next1->data))
        {
            curr1->next=curr2;
            next2=curr2->next;
            curr2->next=next1;
            curr1=curr2;
            curr2=next2;
        }
        else
        {
            curr1=next1;
            next1=next1->next;
            if (next1==NULL)
            {
                curr1->next=curr2;
                return first;
            }
        }
    }
    return first;
}
node* merging_two_sorted_linked_lists(node* first, node* second) 
{
    if (first==NULL)
    {
        return second;
    }
    if (second==NULL)
    {
        return first;
    }
    if (first->data<=second->data)
    {
        return solve(first, second);
    }
    else
    {
        return solve(second, first);
    }
}
void display_linked_list1(node* &head)
{
    node* temp=head;
    while (temp!=NULL)
    {
        cout<<temp->data<<"->";
        temp=temp->next;
    }
    cout<<"NULL"<<endl;
}
void display_linked_list2(node* &head)
{
    node* temp=head;
    while (temp!=NULL)
    {
        cout<<temp->data<<"->";
        temp=temp->next;
    }
    cout<<"NULL"<<endl;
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
    int d_node1_linked_list1, d_node1_linked_list2;
    int n1, n2;

    cout<<"Enter number of nodes of linked list 1:"<<endl;
    cin>>n1;
    cout<<"Enter number of nodes of linked list 2:"<<endl;
    cin>>n2;

    cout<<"Enter data of node 1 of linked list 1:"<<endl;
    cin>>d_node1_linked_list1;
    node* node1_linked_list1=new node(d_node1_linked_list1);
    node* head1=node1_linked_list1;
    node* h1=head1;
    creation_linked_list1(head1, n1);

    cout<<"Enter data of node 1 of linked list 2:"<<endl;
    cin>>d_node1_linked_list1;
    node* node1_linked_list2=new node(d_node1_linked_list2);
    node* head2=node1_linked_list2;
    node* h2=head2;
    creation_linked_list2(head2, n2);

    display_linked_list1(h1);
    display_linked_list2(h2);

    node* newhead=merging_two_sorted_linked_lists(h1, h2);
    display(newhead);
}