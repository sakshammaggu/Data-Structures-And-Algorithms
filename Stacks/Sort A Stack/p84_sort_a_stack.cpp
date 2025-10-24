#include<iostream>
#include<stack>
using namespace std;
void sorted_insert(stack<int>& s, int num)
{
    // base case
    if ((s.empty())||((!s.empty())&&(s.top()<=num)))
    {
        s.push(num);
        return;
    }

    int n=s.top();
    s.pop();

    // recursive call
    sorted_insert(s, num);

    s.push(n);
}
void sort_a_stack(stack<int>& s)
{
    // base case
    if (s.empty())
    {
        return;
    }

    int num=s.top();
    s.pop();

    // recursive call
    sort_a_stack(s);

    sorted_insert(s, num);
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
    sort_a_stack(stack);

    // displaying stack after reversing
    while (!stack.empty())
    {
        cout<<stack.top()<<" ";
        stack.pop();
    }
}