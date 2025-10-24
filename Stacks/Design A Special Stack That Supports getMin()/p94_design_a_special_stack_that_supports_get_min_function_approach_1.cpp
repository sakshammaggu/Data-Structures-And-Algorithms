#include<iostream>
#include<stack>
using namespace std;
class MinStack
{
    private:
    stack<int> s;
    int mini;

    public:
    void push(int data)
    {
        // if we want to push first element
        if (s.empty())
        {
            s.push(data);   // pushing data
            mini=data;      // updating mini
        }
        else
        {
            if (data<mini)
            {
                int val=2*data-mini;
                s.push(val);
                mini=data;
            }
            else
            {
                s.push(data);   // normal push
            }
        }
    }

    int pop()
    {
        if (s.empty())
        {
            return -1;
        }

        int curr=s.top();
        s.pop();

        if (curr>mini)
        {
            return curr;
        }
        else
        {
            int prevMin=mini;
            int val=2*mini-curr;
            mini=val;
            return prevMin;
        }
    }

    int top()
    {
        if (s.empty())
        {
            return -1;
        }

        int curr=s.top();

        if (curr<mini)
        {
            return mini;
        }
        else
        {
            return curr;
        }
    }

    bool isEmpty()
    {
        return s.empty();
    }

    int getMin()
    {
        if (s.empty())
        {
            return -1;
        }

        return mini;
    }
};
int main()
{
    MinStack stack1;

    stack1.push(10);
    stack1.push(1);
    stack1.push(9);
    stack1.pop();

    int top=stack1.top();
    cout<<"Top: "<<top<<endl;

    int mini=stack1.getMin();
    cout<<"Min Element: "<<mini<<endl;
}