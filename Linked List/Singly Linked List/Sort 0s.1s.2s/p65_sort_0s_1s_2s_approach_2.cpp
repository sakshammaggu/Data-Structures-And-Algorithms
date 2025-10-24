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
void insert_at_tail(node* &tail, node* curr)
{
    tail->next=curr;
    tail=curr;
}
node* sort_0s_1s_2s_approach_2_by_changing_links(node* head) 
{
    if (head == NULL)
    {
        return NULL;
    }

    // making dummy nodes
    node* zero_head=new node(-1);
    node* one_head=new node(-1);
    node* two_head=new node(-1);

    // making tails corresponding to dummy nodes
    node* zero_tail=zero_head;
    node* one_tail=one_head;
    node* two_tail=two_head;

    // inserting at tail i.e making three different lists
    node* curr=head;
    while (curr!=NULL)
    {
        if (curr->data==0)
        {
            insert_at_tail(zero_tail, curr);
        }
        else if (curr->data==1)
        {
            insert_at_tail(one_tail, curr);
        }
        else if (curr->data==2)
        {
            insert_at_tail(two_tail, curr);
        }
        curr=curr->next;
    }

    // merging the three different linked lists to each other along with dummy nodes
    if (one_head->next!=NULL)
    {
        zero_tail->next=one_head->next;
    }
    else
    {
        zero_tail->next=two_head->next;
    }
    one_tail->next=two_head->next;
    two_tail->next=NULL;

    // setting up new head
    head=zero_head->next;

    // deleting the dummy nodes
    delete zero_head;
    delete one_head;
    delete two_head;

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
    node* newhead=sort_0s_1s_2s_approach_2_by_changing_links(h);
    display(newhead);
}