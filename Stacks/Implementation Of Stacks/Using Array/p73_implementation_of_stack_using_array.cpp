#include<iostream>
using namespace std;
class stack_using_array
{
    public:
    int *arr;
    int top;
    int size;

    stack_using_array(int size)
    {
        this->size=size;
        arr=new int[size];
        top=-1;
    }

    void push(int element)
    {
        if (size-top>1)
        {
            top++;
            arr[top]=element;
        }
        else
        {
            cout<<"Stack Overflow"<<endl;
        }
    }

    void pop()
    {
        if (top>=0)
        {
            cout<<"Popped element "<<arr[top]<<endl;
            top--;
        }
        else
        {
            cout<<"Stack Underflow"<<endl;
        }
    }

    int peek()
    {
        if (top>=0)
        {
            return arr[top];
        }
        else
        {
            return -1;
        }
    }

    void isEmpty()
    {
        if (top==-1)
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
        for (int i=0; i<=top; i++)
        {
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
};
int main()
{
    int size;
    cout<<"Enter size:"<<endl;
    cin>>size;

    stack_using_array s(size);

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