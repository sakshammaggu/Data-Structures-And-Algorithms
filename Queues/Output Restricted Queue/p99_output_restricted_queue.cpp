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

    // deletion from front
    void enqueue_front(int val)
    {
        
    }

    // deletion from rear
    void enqueue_rear(int val)
    {
        
    }

    // deletion from front
    void dequeue()
    {
        
    }
};
int main()
{
    input_restricted_queue q(5);

    q.enqueue_front(1);
    q.enqueue_rear(2);
    q.enqueue_front(3);
    q.enqueue_rear(4);
    q.enqueue_front(5);

    q.dequeue();
    q.dequeue();
}