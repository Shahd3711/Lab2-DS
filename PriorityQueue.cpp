#include <iostream>
using namespace std;
struct Node
{
    int data;
    int priority;
    Node* next;
};
class PriorityQueue
{
    Node* head;
public:
    PriorityQueue()
    {
        head=NULL;
    }
    void enqueue(int data, int priority)
    {
        Node* newNode=new Node{data, priority, NULL};
        if(!head||priority<head->priority)
        {
            newNode->next=head;
            head=newNode;
            return;
        }
        Node* temp=head;
        while(temp->next&&temp->next->priority<=priority)
            temp=temp->next;
        newNode->next=temp->next;
        temp->next=newNode;
    }
    void dequeue()
    {
        if(!head)return;
        Node* temp=head;
        head=head->next;
        delete temp;
    }
    void display()
    {
        Node* temp=head;
        while(temp)
        {
            cout<<"("<<temp->data<<", "<<temp->priority<<") ";
            temp=temp->next;
        }
        cout<<endl;
    }
};
int main()
{
    PriorityQueue pq;
    pq.enqueue(10, 2);
    pq.enqueue(20, 1);
    pq.enqueue(30, 3);
    pq.display();
    pq.dequeue();
    pq.display();
    return 0;
}
