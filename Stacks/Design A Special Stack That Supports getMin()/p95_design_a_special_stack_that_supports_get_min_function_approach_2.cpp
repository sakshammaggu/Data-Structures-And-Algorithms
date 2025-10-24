#include<iostream>
#include<stack>
#include<bits/stdc++.h>
using namespace std;
class MinStack 
{
    private:
    stack<int> s;
    int min;

    public:
    MinStack() 
    {
        min = INT_MAX;
    }

    void push(int val) 
    {
        if (val <= min) 
        {
            s.push(min);    // Store the previous minimum
            min = val;      // Update the minimum
        }
        s.push(val);
    }
    
    int pop() 
    {
        if (s.empty()) 
        {
            return -1;         // Stack is already empty
        }
        
        int curr = s.top();
        s.pop();
        
        if (curr == min) 
        {
            // If the popped value is the current minimum,
            // restore the previous minimum from the stack
            min = s.top();
            s.pop();
        }
        return curr;
    }
    
    int top() 
    {
        if (s.empty())
        {
            return -1;
        }

        return s.top();
    }
    
    int getMin() 
    {
        if (s.empty())
        {
            return -1;
        }
        
        return min;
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