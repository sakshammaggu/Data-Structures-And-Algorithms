#include<iostream>
using namespace std;
class two_stacks_using_an_array
{
    public:
    int *arr;
    int top_1;
    int top_2;
    int size;

    two_stacks_using_an_array(int size)
    {
        this->size=size;
        arr=new int[size];
        top_1=-1;
        top_2=size;
    }

    void push_1(int data)
    {
        if (top_2-top_1>1)
        {
            top_1++;
            arr[top_1]=data;
        }
        else
        {
            cout<<"Stack Overflow"<<endl;
        }
    }

    void push_2(int data)
    {
        if (top_2-top_1>1)
        {
            top_2--;
            arr[top_2]=data;
        }
        else
        {
            cout<<"Stack Overflow"<<endl;
        }
    }

    void pop_1()
    {
        if (top_1>=0)
        {
            cout<<"Popped element "<<arr[top_1]<<endl;
            top_1--;
        }
        else
        {
            cout<<"Stack Underflow"<<endl;
        }
    }

    void pop_2()
    {
        if (top_2<size)
        {
            cout<<"Popped element "<<arr[top_2]<<endl;
            top_2++;
        }
        else
        {
            cout<<"Stack Underflow"<<endl;
        }
    }

    int peek_1()
    {
        if (top_1>=0)
        {
            return arr[top_1];
        }
        else
        {
            return -1;
        }
    }

    int peek_2()
    {
        if (top_2<size)
        {
            return arr[top_2];
        }
        else
        {
            return -1;
        }
    }
    
    void isEmpty_1()
    {
        if (top_1==-1)
        {
            cout<<"Stack Empty"<<endl;
        }
        else
        {
            cout<<"Stack Not Empty"<<endl;
        }
    }

    void isEmpty_2()
    {
        if (top_2==size)
        {
            cout<<"Stack Empty"<<endl;
        }
        else
        {
            cout<<"Stack Not Empty"<<endl;
        }
    }

    void display_1()
    {
        for (int i=0; i<=top_1; i++)
        {
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }

    void display_2()
    {
        for (int i=size-1; i>=top_2; i--)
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

    two_stacks_using_an_array s(size);

    int choice;

    while (1)
    {
        cout<<"1. Push_1"<<endl;
        cout<<"2. Push_2"<<endl;
        cout<<"3. Pop_1"<<endl;
        cout<<"4. Pop_2"<<endl;
        cout<<"5. Peek_1"<<endl;
        cout<<"6. Peek_2"<<endl;
        cout<<"7. isEmpty_1"<<endl;
        cout<<"8. isEmpty_2"<<endl;
        cout<<"9. Display_1"<<endl;
        cout<<"10. Display_2"<<endl;
        cout<<"11. Exit"<<endl;

        cout<<"Enter choice:"<<endl;
        cin>>choice;

        switch (choice)
        {
            case 1:
                int element_1;
                cout<<"Enter element for stack 1:"<<endl;
                cin>>element_1;
                s.push_1(element_1);
                continue;

            case 2:
                int element_2;
                cout<<"Enter element for stack 2:"<<endl;
                cin>>element_2;
                s.push_2(element_2);
                continue;
        
            case 3:
                s.pop_1();
                continue;

            case 4:
                s.pop_2();
                continue;

            case 5:
                cout<<s.peek_1()<<endl;
                continue;

            case 6:
                cout<<s.peek_2()<<endl;
                continue;

            case 7:
                s.isEmpty_1();
                continue;
            
            case 8:
                s.isEmpty_2();
                continue;

            case 9:
                s.display_1();
                continue;
            
            case 10:
                s.display_2();
                continue;

            case 11:
                break;
        }
    }
}