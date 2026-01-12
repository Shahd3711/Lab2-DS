#include <iostream>
using namespace std;
struct Node
{
    int data;
    Node* next;
};
class Queue
{
    Node *front, *rear;
public:
    Queue()
    {
        front=rear=NULL;
    }
    void enqueue(int data)
    {
        Node* newNode=new Node{data, NULL};
        if(!rear)
        {
            front=rear=newNode;
            return;
        }
        rear->next=newNode;
        rear=newNode;
    }
    void dequeue()
    {
        if(!front)return;
        Node* temp=front;
        front=front->next;
        delete temp;
        if(!front)
            rear=NULL;
    }
    void display()
    {
        Node* temp=front;
        while(temp)
        {
            cout<<temp->data<<" ";
            temp=temp->next;
        }
        cout<<endl;
    }
};
int main()
{
    Queue q;
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.display();
    q.dequeue();
    q.display();
    return 0;
}