#include<iostream>
#include<stack>
using namespace std;
void insert_at_bottom(stack<int>& s, int x)
{
    // base case
    if (s.empty())
    {
        s.push(x);
        return;
    }

    int num=s.top();
    s.pop();

    // recursive call
    insert_at_bottom(s, x);

    // pushing back element
    s.push(num);
}
void reverse_stack_using_recursion(stack<int>& s)
{
    // base case
    if (s.empty())
    {
        return;
    }

    int num=s.top();
    s.pop();

    // recursive call
    reverse_stack_using_recursion(s);

    // calling function which inserts at bottom
    insert_at_bottom(s, num);
}
int main()
{
    // declaring intial size of stack
    int size;
    cout<<"Enter size of stack:"<<endl;
    cin>>size;

    // declaring a stack
    stack<int> s;
    stack<int> stack;

    // declaring values and pushing it into stack s till its size reached
    int val;
    for (int i=0; i<size; i++)
    {
        cout<<"enter value:"<<endl;
        cin>>val;
        s.push(val);
    }

    stack=s;

    // displaying initial state of stack
    while (!s.empty())
    {
        cout<<s.top()<<" ";
        s.pop();
    }

    cout<<endl;

    // calling reverse function
    reverse_stack_using_recursion(stack);

    // displaying stack after reversing
    while (!stack.empty())
    {
        cout<<stack.top()<<" ";
        stack.pop();
    }
}