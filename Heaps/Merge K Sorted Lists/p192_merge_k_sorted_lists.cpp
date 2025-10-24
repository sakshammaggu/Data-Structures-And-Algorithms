#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class node
{
    public:
    int data;
    node* next;

    //node constructor
    node(int data)
    {
        this->data=data;
        this->next=NULL;
    }
};
class compare
{
    public:
    
    bool operator()(node* a, node* b)
    {
        return a->data>b->data;
    }
};
void creation(node* &head, int n)
{
    for (int i=2; i<=n; i++)
    {
        int d;
        cout<<"Enter data of node"<<i<<": ";
        cin>>d;
        node* temp=new node(d);
        head->next=temp;
        head=head->next;
    }
}
void display(node* &head)
{
    node* temp=head;
    while (temp!=NULL)
    {
        cout<<temp->data<<"->";
        temp=temp->next;
    }
    cout<<"NULL";
}
node* mergeKSortedLists(vector<node*> &v, int k)
{
    // if k=0 then we dont have any list in vector then returning null
    if (k==0)
    {
        return NULL;
    }

    priority_queue<node*, vector<node*>, compare> minHeap;  // creating minheap

    // pushing first node of every linked list in the vector
    for (int i=0; i<k; i++)
    {
        if (v[i]!=NULL)
        {
            minHeap.push(v[i]);
        }
    }

    // making head and tail of new linked list
    node* head=NULL;
    node* tail=NULL;

    // loop till minheap is empty
    while (!minHeap.empty())
    {
        // taking top element i.e min element
        node* temp=minHeap.top();
        minHeap.pop();

        // if the next node is present in the same linked list then pushing into minheap
        if (temp->next!=NULL)
        {
            minHeap.push(temp->next);
        }

        // if no node is present in merged linked list
        if (head==NULL)
        {
            // updating head and tail
            head=temp;  
            tail=temp;
        }

        // else inserting at tail
        else
        {
            tail->next=temp;
            tail=temp;
        }
    }

    return head;
}
int main()
{
    int k;
    cout<<"Enter the value of k: ";
    cin>>k;

    cout<<endl;

    vector<node*> v;

    for (int i=0; i<k; i++)
    {
        int d_node1, n;
        cout<<"Enter number of nodes of list "<<i+1<<": ";
        cin>>n;
        cout<<"Enter data of node1: ";
        cin>>d_node1;

        node* node1=new node(d_node1);
        node* head=node1;
        node* h=head;

        creation(head, n);
        v.push_back(h);
        
        cout<<endl;
    }

    node* newHead=mergeKSortedLists(v, k);
    cout<<"Merged List: "<<endl;
    display(newHead);
}
// time complexity: o((n*k) log(k))
// space complexity: o(n*k)