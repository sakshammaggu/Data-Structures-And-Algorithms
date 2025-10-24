#include<iostream>
using namespace std;
class node
{
    public:
    int data;
    node* next;

    // node constructor
    node(int data)
    {
        this->data=data;
        next=NULL;
    }
};
class queue
{
    // declaring front and rear pointers
    private:
    node* qfront;
    node* rear;

    public:

    // queue constructor
    queue()
    {
        qfront=NULL;
        rear=NULL;
    }

    // enqueue function
    void enqueue(int val)
    {
        // declaring node
        node* n=new node(val);

        // if first node has to be inserted
        if (qfront==NULL)
        {
            rear=n;
            qfront=n;
        }

        // else
        rear->next=n;
        rear=n;
    }

    int dequeue()
    {
        // if queue empty
        if (qfront==NULL)
        {
            return -1;
        }

        // else
        node* temp=qfront;
        int ans=temp->data;     // storing ans of popped element
        qfront=qfront->next;
        delete temp;
        return ans;             // returning ans
    }

    int front()
    {
        // if queue empty
        if (qfront==NULL)
        {
            return -1;
        }

        // else
        return qfront->data;
    }

    bool isEmpty()
    {
        // if queue empty
        if (qfront==NULL)
        {
            return true;
        }

        // else
        return false;
    }
};
int main()
{
    queue q;

    q.enqueue(1);
    q.enqueue(2);
    q.enqueue(3);
    q.enqueue(4);
    q.enqueue(5);

    q.dequeue();
    q.dequeue();

    if (q.isEmpty())
    {
        cout<<"Queue Empty"<<endl;
    }
    else
    {
        cout<<"Queue not Empty"<<endl;
    }

    cout<<"Front Element: "<<q.front();
}