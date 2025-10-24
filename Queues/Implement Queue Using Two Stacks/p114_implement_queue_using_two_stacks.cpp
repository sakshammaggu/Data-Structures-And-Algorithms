#include<iostream>
#include<stack>
using namespace std;
class MyQueue
{
    // declaring two stacks
    private:
    stack<int> s1;
    stack<int> s2;

    public:

    // function for enqueue in queue
    void push(int val)
    {
        s1.push(val);
    }

    // function for dequeue in queue
    int pop()
    {
        // if s1 empty i.e no element has been pushed initially the returning -1
        if (s1.empty())
        {
            return -1;
        }

        // pushing all elements of stack s1 into stack s2 one by one
        while (!s1.empty())
        {
            s2.push(s1.top());
            s1.pop();
        }

        // storing top element as the popped element
        int ans=s2.top();
        s2.pop();

        // pushing all elements of stack s2 into stack s1 one by one
        while (!s2.empty())
        {
            s1.push(s2.top());
            s2.pop();
        }

        // returning popped element
        return ans;
    }

    // function for returning front element of queue
    int front()
    {
        // if s1 empty i.e no element has been pushed initially the returning -1
        if (s1.empty())
        {
            return -1;
        }

        // pushing all elements of stack s1 into stack s2 one by one
        while (!s1.empty())
        {
            s2.push(s1.top());
            s1.pop();
        }

        // storing top element as the front element
        int top=s2.top();

        // pushing all elements of stack s2 into stack s1 one by one
        while (!s2.empty())
        {
            s1.push(s2.top());
            s2.pop();
        }

        // returning front element
        return top;
    }
};
int main()
{
    MyQueue q;

    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);

    cout<<q.front()<<endl;
    cout<<q.pop()<<endl;

    cout<<q.front()<<endl;
    cout<<q.pop()<<endl;

    cout<<q.front()<<endl;
    cout<<q.pop()<<endl;
}
// time complexity: o(n)
// space complexity: o(n)