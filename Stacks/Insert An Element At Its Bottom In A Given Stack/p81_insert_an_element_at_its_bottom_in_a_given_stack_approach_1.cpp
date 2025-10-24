#include<iostream>
#include<stack>
using namespace std;
stack<int> push_at_bottom_using_another_stack(stack<int>& myStack, int x) 
{
    // declaring this stack to store ans
    stack<int> s1;

    // declaring this stack to push the elements of myStack firstly into it
    stack<int> s2;

    //intitally s1 is empty and we want value x to be at bottom, so we push it first
    s1.push(x);

    // pushing elements of myStack into s2 till myStack gets emptied
    while (!myStack.empty())
    {
        s2.push(myStack.top());
        myStack.pop();
    }

    // pushing elements of s2 into s1 till myStack gets emptied
    while (!s2.empty())
    {
        s1.push(s2.top());
        s2.pop();
    }

    // returning ans stack
    return s1;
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
    stack<int> result=push_at_bottom_using_another_stack(s, value_at_bottom);

    // displaying elemts of stack 
    while (!result.empty())
    {
        cout<<result.top()<<" ";
        result.pop();
    }
}