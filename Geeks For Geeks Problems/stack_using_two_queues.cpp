//Function to push an element into stack using two queues.
void QueueStack :: push(int x)
{
    q1.push(x);
}

//Function to pop an element from stack using two queues. 
int QueueStack :: pop()
{
    // if q1 empty i.e no element has been pushed initially the returning -1
        if (q1.empty())
        {
            return -1;
        }

        // pushing all elements of queue q1 into queue q2 till q1 size == 1
        while (q1.size()!=1)
        {
            q2.push(q1.front());
            q1.pop();
        }

        // storing front element as the popped element
        int ans=q1.front();
        q1.pop();

        // pushing all elements of queue q2 into queue q1 one by one
        while (!q2.empty())
        {
            q1.push(q2.front());
            q2.pop();
        }

        return ans;   
}
// time complexity: o(n)
// space complexity: o(n)