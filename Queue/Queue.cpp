#include<bits/stdc++.h>
using namespace std;
template<typename T>

class Queue
// FRONT              REAR
//   ↓                  ↓
// [ 20 ] → [ 30 ] → [ 40 ] → nullptr

{
public:
    struct node
    {
        node* next;
        T data;
    };
    node* head = nullptr;
    node* tail = nullptr;

    void enqueue(T x) //insert_last
    {
        node* t = new node;
        t->data = x;
        t->next = nullptr;
        if(head == nullptr)
        {
            head = tail = t;
            return;
        }
        tail->next = t;
        tail = t;
        //from last
    }
    void dequeue() //delete1st
    {
        if(head == nullptr)
        {
            cout << "Queue Underflow";
            return;
        }
        node* p = head;
        head = head -> next;
        delete p;
    }

    T front()
    {
        return head->data;
    }
    T back()
    {
        return tail->data;
    }

    void display()
    {
        node* p = head;
        while(p!=nullptr)
        {
            cout<< p-> data << " ";
            p = p->next;
        }
        cout<<endl;
    }

};

int main()
{
    Queue<int> q1;
    q1.enqueue(10);
    for(int i = 20; i<=100; i = i + 10)
    {
        q1.enqueue(i);
    }

    Queue<char> q2;
    q2.enqueue('a');
    q2.enqueue('b');
    q1.display();
    q2.display();
    q1.dequeue();
    q1.display();
    cout<< q1.front()<<endl;
    cout<<q2.front()<<endl;
    q2.dequeue();
    q2.dequeue();
    q2.dequeue();
    q2.display();
}
