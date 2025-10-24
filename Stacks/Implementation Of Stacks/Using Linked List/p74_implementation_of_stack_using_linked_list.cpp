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
class stack_using_linked_list
{
    public:
    node* top;

    stack_using_linked_list()
    {
        top=NULL;
    }

    void push(int data)
    {
        node* temp=new node(data);
        if (!temp)
        {
            cout<<"Stack Overflow"<<endl;
        }
        else
        {
            temp->next=top;
            top=temp;
        }
    }

    void pop()
    {
        node* temp;
        if (top==NULL)
        {
            cout<<"Stack Underflow"<<endl;
        }
        else
        {
            temp=top;
            top=top->next;
            free(temp);
        }
    }

    int peek()
    {
        if (top!=NULL)
        {
            return top->data;
        }
        else
        {
            return -1;
        }
    }

    void isEmpty()
    {
        if (top==NULL)
        {
            cout<<"Stack Empty"<<endl;
        }
        else
        {
            cout<<"Stack Not Empty"<<endl;
        }
    }

    void display()
    {
        node* temp;
        if (top==NULL)
        {
            cout<<"Stack Underflow"<<endl;
        }
        else
        {
            temp=top;
            while (temp!=NULL)
            {
                cout<<temp->data<<" ";
                temp=temp->next;
            }
            cout<<endl;
        }
    }
};
int main()
{
    stack_using_linked_list s;

    int choice;

    while (1)
    {   
        cout<<"1. Push"<<endl;
        cout<<"2. Pop"<<endl;
        cout<<"3. Peek"<<endl;
        cout<<"4. isEmpty"<<endl;
        cout<<"5. Display"<<endl;
        cout<<"6. Exit"<<endl;
        
        cout<<"Enter choice:"<<endl;
        cin>>choice;

        switch (choice)
        {
            case 1:
                int element;
                cout<<"Enter element:"<<endl;
                cin>>element;
                s.push(element);
                continue;

            case 2:
                s.pop();
                continue;

            case 3:
                cout<<s.peek()<<endl;
                continue;

            case 4:
                s.isEmpty();
                continue;
            
            case 5:
                s.display();
                continue;
            
            case 6:
                break;
        }
    }
}