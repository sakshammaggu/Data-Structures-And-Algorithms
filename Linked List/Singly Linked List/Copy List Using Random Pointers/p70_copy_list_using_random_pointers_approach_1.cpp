#include<iostream>
#include<unordered_map>
using namespace std;
class node
{
    public:
    int data;
    node* next;
    node* random;

    node(int data)
    {
        this->data=data;
        this->next=NULL;
        this->random=NULL;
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
void insert_at_tail(node* &head, node* &tail, int d)
{
    node* newnode=new node(d);
    if (head==NULL)
    {
        head=newnode;
        tail=newnode;
        return;
    }
    else
    {
        tail->next=newnode;
        tail=newnode;
    }
}
node* copy_list_using_random_pointers_approach_1(node* &head)
{
    node* copyhead=NULL;
    node* copytail=NULL;

    node* temp=head;
    while (temp!=NULL)
    {
        insert_at_tail(copyhead, copytail, temp->data);
        temp=temp->next;
    }

    node* original_node=head;
    node* copy_node=copyhead;
    unordered_map<node*, node*> map;
    while (original_node!=NULL)
    {
        map[original_node]=copy_node;
        original_node=original_node->next;
        copy_node=copy_node->next;
    }

    original_node=head;
    copy_node=copyhead;
    while (original_node!=NULL)
    {
        copy_node->random=map[original_node->random];
        original_node=original_node->next;
        copy_node=copy_node->next;
    }

    return copyhead;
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
    node* newhead=copy_list_using_random_pointers_approach_1(h);
    display(h);
}