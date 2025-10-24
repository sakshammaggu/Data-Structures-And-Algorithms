#include<iostream>
#include<unordered_set>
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
node* remove_duplicates_from_unsorted_linked_list_approach_4_using_unordered_set(node* head) 
{
    if(head == NULL)
    {
        return NULL;
    }
    unordered_set<int> s;
    node* curr_ptr=head;
    node* prev_ptr=NULL;
    while(curr_ptr!=NULL)
    {
        if (s.find(curr_ptr->data)!=s.end())
        {
            node* node_to_delete=curr_ptr;
            prev_ptr->next=curr_ptr->next;
            curr_ptr=curr_ptr->next;
            delete node_to_delete;
        }
        else
        {
            s.insert(curr_ptr->data);
            prev_ptr=curr_ptr;
            curr_ptr=curr_ptr->next;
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
    node* newhead=remove_duplicates_from_unsorted_linked_list_approach_4_using_unordered_set(h);
    display(newhead);
}