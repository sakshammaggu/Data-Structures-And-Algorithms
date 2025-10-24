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
bool detect_loop_approach_2_using_FLOYDS_DETECT_ALGO(node* &head) 
{
    if (head == NULL)
    {
        return false;
    }
    node* slow=head;
    node* fast=head;
    while (slow != NULL && fast != NULL) 
    {
        fast = fast->next;
        if (fast != NULL) 
        {
            fast = fast->next;
        }
        slow = slow->next;
        if (slow == fast) 
        {
            return true;
        }
    }
    return false;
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
    if (detect_loop_approach_2_using_FLOYDS_DETECT_ALGO(head)) 
    {
        cout<<"Loop is there"<<endl;
    } 
    else 
    {
        cout<<"Loop is not there"<<endl;
    }
}