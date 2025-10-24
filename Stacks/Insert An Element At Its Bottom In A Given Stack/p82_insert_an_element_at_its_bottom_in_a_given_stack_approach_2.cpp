#include<iostream>
#include<stack>
using namespace std;
void solve(stack<int>& s, int x)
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
    solve(s, x);

    // pushing back element
    s.push(num);
}
stack<int> push_at_bottom_using_recursion(stack<int>& myStack, int x)
{
    solve(myStack, x);
    return myStack;
} 
int main()
{
    // declaring intial size of stack
    int size;
    cout<<"Enter size of stack:"<<endl;
    cin>>size;

    // declaring a stack
    stack<int> s;

    // declaring values and pushing it into stack s till its size reached
    int val;
    for (int i=0; i<size; i++)
    {
        cout<<"enter value:"<<endl;
        cin>>val;
        s.push(val);
    }

    // taking input for value at bottom
    int value_at_bottom;
    cout<<"Enter value to be inserted at the bottom of stack:"<<endl;
    cin>>value_at_bottom;

    // storing returned ans from the stack into another stack
    stack<int> result=push_at_bottom_using_recursion(s, value_at_bottom);

    // displaying elemts of stack 
    while (!result.empty())
    {
        cout<<result.top()<<" ";
        result.pop();
    }
}