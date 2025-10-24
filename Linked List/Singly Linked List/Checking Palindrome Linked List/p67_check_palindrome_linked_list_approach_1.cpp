#include<iostream>
#include<vector>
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
bool paindrome_array(vector<int> arr)
{
    int n=arr.size();
    int s=0; 
    int e=n-1;
    while (s<=e)
    {
        if(arr[s]!=arr[e])
        {
            return false;
        }
        s++;
        e--;
    }
    return true;
}
bool is_palindrome(node* &head)
{
    vector<int> arr;
    node* temp=head;
    while (temp!=NULL)
    {
        arr.push_back(temp->data);
        temp=temp->next;
    }
    return paindrome_array(arr);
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
    if (is_palindrome(h))
    {
        cout<<"Palindrome"<<endl;
    }
    else
    {
        cout<<"Not Palindrome"<<endl;
    }
}