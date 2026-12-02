#include<bits/stdc++.h>
using namespace std;
template<typename datatype>
class Stack
//  Top
//   ↓
// [ 20 ] → [ 30 ] → [ 40 ] → nullptr
{
public:
    struct node
    {
        node* next;
        datatype data;
    };
    node* head = nullptr;

    void push(datatype x) //add at the begin
    {
       node* t = new node;
       t->data = x;
       t-> next = head;
       head = t;
    }

    void pop() //delete_1st
    {
        if(head == nullptr)
        {
            cout<< "stack underflow" << endl;
            return;
        }
        node* p = head;
        head = p->next;
        delete p;
    }
    datatype top()
    {
        return head->data;
    }
    void display()
    {
        node *p = head;
        while(p != nullptr)
        {
            cout<<p->data << " ";
            p = p->next;
        }
        cout << endl;
    }

};

int main()
{
   Stack<int> s1;
   Stack<char> s2;
   s1.push(10);
    for(int i = 20; i<=100; i = i + 10)
    {
        s1.push(i);
    }

    s2.push('a');
    cout << s1.top()<< endl;
    cout << s2.top()<< endl;
    s1.display();
    s2.pop();
    s2.pop();
    s1.pop();
    s1.display();

}
