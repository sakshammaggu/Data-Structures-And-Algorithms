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
node* copy_list_using_random_pointers_approach_2(node* &head)
{
    // step 1: creating a clone linked list normally
    node* copyhead=NULL;
    node* copytail=NULL;
    node* temp=head;
    while (temp!=NULL)
    {
        insert_at_tail(copyhead, copytail, temp->data);
        temp=temp->next;
    }

    // step 2: inserting clone nodes in between the two nodes of original linked list
    node* originalnode=head;
    node* copynode=copyhead;
    while ((originalnode!=NULL)&&(copynode!=NULL))
    {
        node* next1=originalnode->next;
        originalnode->next=copynode;
        originalnode=next1;

        next1=copynode->next;
        copynode->next=originalnode;
        copynode=next1;
    }

    // step 3: copying random pointers
    temp=head;
    while (temp!=NULL)
    {
        if (temp->next!=NULL)
        {
            if (temp->random!=NULL)
            {
                temp->next->random=temp->random->next;
            }
            else
            {
                temp->next=temp->random;
            }
        }
        temp=temp->next->next;
    }

    // step 4: reverting links made in step 2
    originalnode=head;
    copynode=copyhead;
    while ((originalnode!=NULL)&&(copynode!=NULL))
    {
        originalnode->next=copynode->next;
        originalnode=originalnode->next;
        if (originalnode!=NULL)
        {
            copynode->next=originalnode->next;
        }
        copynode=copynode->next;
    }

    // step 5: returning head of clone linked list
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
    node* newhead=copy_list_using_random_pointers_approach_2(h);
    display(h);
}