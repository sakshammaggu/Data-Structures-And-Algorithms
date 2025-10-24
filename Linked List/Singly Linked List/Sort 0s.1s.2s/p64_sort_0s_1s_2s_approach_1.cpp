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
node* sort_0s_1s_2s_approach_1_by_changing_data(node* head) 
{
    if (head == NULL)
    {
        return NULL;
    }

    // counting no. of zero's, one's and two's
    int zero_count=0;
    int one_count=0;
    int two_count=0;

    node* temp=head;
    while (temp!=NULL)
    {
        if (temp->data==0)
        {
            zero_count++;
        }
        else if (temp->data==1)
        {
            one_count++;
        }
        else if (temp->data==2)
        {
            two_count++;
        }
        temp=temp->next;
    }

    // assigning data in order of 0, then 1, and then 2
    node* curr=head;
    while (curr!=NULL)
    {
        if (zero_count!=0)
        {
            curr->data=0;
            zero_count--;
        }
        else if (one_count!=0)
        {
            curr->data=1;
            one_count--;
        }
        else if (two_count!=0)
        {
            curr->data=2;
            two_count--;
        }
        curr=curr->next;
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
    node* newhead=sort_0s_1s_2s_approach_1_by_changing_data(h);
    display(newhead);
}