#include<iostream>
using namespace std;
class circular_queue
{
    private:

    int *arr;       // declaring queue array
    int qfront;     // declaring front
    int rear;       // declaring rear
    int size;       // declaring size

    public:

    // circualar queue constructor
    circular_queue(int size)
    {
        this->size=size;
        arr=new int[size];
        qfront=-1;
        rear=-1;
    }

    // enqueue function
    void enqueue(int val)
    {
        // conditions for queue overflow
        if (((qfront==0)&&(rear==size-1))||(rear==(qfront-1)%(size-1)))
        {
            cout<<"Queue Overflow"<<endl;
            return;
        }

        // if first element has to be inserted in queue
        else if (qfront==-1)
        {
            qfront=0;
            rear=0;
            arr[rear]=val;
        }

        // condition to maintain circular nature of queue
        else if ((rear==size-1)&&(qfront!=0))
        {
            rear=0;
            arr[rear]=val;
        }

        // normal flow in queue
        else
        {
            rear++;
            arr[rear]=val;
        }
    }

    // dequeue function
    int dequeue()
    {
        // conditions for queue empty
        if (qfront==-1)
        {
            return -1;
        }

        int ans=arr[qfront];
        arr[qfront]=-1;

        // if first element has to be popped from queue
        if (qfront==rear)
        {
            qfront=-1;
            rear=-1;
        }

        // condition to maintain circular nature of queue
        else if (qfront==size-1)
        {
            qfront=0;
        }

        // normal flow in queue
        else
        {
            qfront++;
        }

        return ans;
    }
};
int main()
{
    circular_queue q(5);

    q.enqueue(1);
    q.enqueue(2);
    q.enqueue(3);
    q.enqueue(4);
    q.enqueue(5);

    q.dequeue();
    q.dequeue();
}