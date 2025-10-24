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
node* remove_duplicates_from_sorted_linked_list(node* head) 
{
    if (head==NULL) 
    {
        return NULL;
    }
    node* curr=head;
    while (curr->next!=NULL) 
    {
        if (curr->data==curr->next->data) 
        {
            node* temp=curr->next->next;
            node* node_to_delete=curr->next;
            delete node_to_delete;
            curr->next=temp;
        } 
        else 
        {
            curr = curr->next;
        }
    }
    return head;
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
    node* newhead=remove_duplicates_from_sorted_linked_list(h);
    display(newhead);
}