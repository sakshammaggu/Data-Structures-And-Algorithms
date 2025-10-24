#include<iostream>
using namespace std;
class node 
{
    public:
    int data;
    node* next;

    node(int data) 
    {
        this->data = data;
        this->next = NULL;
    }
};
void creation(node* &head, int n) 
{
    node* temp = head;
    for (int i=2; i<=n; i++) 
    {
        int d;
        cout << "Enter data of node " << i << ": " << endl;
        cin >> d;
        node* new_node = new node(d);
        temp->next = new_node;
        temp = temp->next;
    }
}
node* detect_loop_approach_2_using_FLOYDS_DETECT_ALGO(node* &head)
{
    if (head==NULL)
    {
        return NULL;
    }
    node* slow=head;
    node* fast=head;
    while ((fast!=NULL)&&(fast->next!=NULL))
    {
        fast=fast->next;
        if (fast!=NULL)
        {
            fast=fast->next;
        }
        slow=slow->next;
        if (slow==fast)
        {
            return slow;
        }
    }
    return NULL;
}
node* get_starting_node(node* &head)
{
    if (head==NULL)
    {
        return NULL;
    }
    node* intersection_node=detect_loop_approach_2_using_FLOYDS_DETECT_ALGO(head);
    node* slow=head;
    while (slow!=intersection_node)
    {
        slow=slow->next;
        intersection_node=intersection_node->next;
    }
    return slow;
}
void remove_loop(node* &head)
{
    if (head==NULL)
    {
        return;
    }
    node* starting_node_of_loop=get_starting_node(head);
    node* temp=starting_node_of_loop;
    while (temp->next!=starting_node_of_loop)
    {
        temp=temp->next;
    }
    temp->next=NULL;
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
    cout<<"Enter number of nodes: "<<endl;
    cin>>n;
    cout<<"Enter data of node1: "<<endl;
    cin>>d_node1;
    node* node1 = new node(d_node1);
    node* head = node1;
    node* h = head;
    creation(head, n);
    display(h);
    remove_loop(head);
    display(h);
}