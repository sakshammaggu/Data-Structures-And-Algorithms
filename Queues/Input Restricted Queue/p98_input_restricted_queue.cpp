#include<iostream>
using namespace std;
class input_restricted_queue
{
    private:

    int *arr;
    int qfront;
    int rear;
    int size;

    public:

    input_restricted_queue(int size)
    {
        this->size=size;
        arr=new int[size];
        qfront=-1;
        rear=0;
    }

    // insertion from rear
    void enqueue(int val)
    {
        if ((qfront == 0 && rear == size - 1)||(qfront == rear + 1))
        {
            cout<<"Queue Overflow"<<endl;
        }

        if (qfront==-1)
        {
            qfront=0;
            rear=0;
        }

        else if (rear==size-1)
        {
            rear=0;
        }

        else
        {
            rear++;
        }

        arr[rear]=val;
    }

    // deletion from front
    void dequeue_front()
    {
        if (qfront==-1)
        {
            cout<<"Queue Underflow"<<endl;
        }

        if (qfront==rear)
        {
            qfront=-1;
            rear=-1;
        }

        else if (qfront==size-1)
        {
            qfront=0;
        }

        else
        {
            qfront++;
        }
    }

    // deletion from rear
    void dequeue_rear()
    {
        if (qfront==-1)
        {
            cout<<"Queue Underflow"<<endl;
        }

        if (qfront==rear)
        {
            qfront=-1;
            rear=-1;
        }

        else if (rear==0)
        {
            rear=size-1;
        }

        else
        {
            rear--;
        }
    }
};
int main()
{
    input_restricted_queue q(5);

    q.enqueue(1);
    q.enqueue(2);
    q.enqueue(3);
    q.enqueue(4);
    q.enqueue(5);

    q.dequeue_front();
    q.dequeue_rear();
}