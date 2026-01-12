#include <iostream>
#define SIZE 5
using namespace std;
class Deque 
{
    int arr[SIZE];
    int front, rear;
public:
    Deque() 
    {
        front=rear=-1;
    }
    void insertFront(int data)
    {
        if((front==0&&rear==SIZE-1)||(front==rear+1))
            return;
        if(front==-1)
            front=rear=0;
        else if(front==0)
            front=SIZE-1;
        else
            front--;
        arr[front]=data;
    }
    int deleteRear()
    {
        if(front==-1)
            return -1;
        int data=arr[rear];
        if(front==rear)
            front=rear=-1;
        else if(rear==0)
            rear=SIZE-1;
        else
            rear--;
        return data;
    }
    void display()
    {
        if(front==-1) return;
        int i=front;
        while(true)
        {
            cout<<arr[i]<<" ";
            if(i==rear)break;
            i=(i+1)%SIZE;
        }
        cout<<endl;
    }
};
int main()
{
    Deque dq;
    dq.insertFront(10);
    dq.insertFront(20);
    dq.insertFront(30);
    dq.display();
    cout << "Deleted from rear: " << dq.deleteRear() << endl;
    dq.display();
    return 0;
}
