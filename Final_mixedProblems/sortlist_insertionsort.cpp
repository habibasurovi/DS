#include<bits/stdc++.h>
using namespace std;
class linkedList
{
public:
    struct node
    {
        node* next;
        int data;
    };
    node* head = nullptr;

    void push_front(int x)
    {
        node* t = new node;
        t->data = x;
        t->next = head;
        head = t;
    }
    void insertionSort()
    {
        node* sorted = head;
        head = head->next;
        sorted-> next = nullptr;

        while(head != nullptr)
        {
            node* n = head;
            head = head->next;
            if(sorted->data > n-> data)
            {
                //add n at the front as n is smaller
                n->next = sorted;
                sorted = n;
            }
            else
            {
                //insertion by value
                node* p = sorted;
                while(p->next != nullptr && p->next->data < n-> data)
                {
                    p = p->next;
                }
                n->next = p->next;
                p->next = n;
            }
        }
        head = sorted;
    }
    void print()
    {
        node* p = head;

        while (p != nullptr)
        {
            cout << p->data << " ";
            p = p->next;
        }

        cout << endl;
    }
    void printhead()
    {
        cout<<head->data<<endl;
    }


};

int main()
{
    linkedList l;

    l.push_front(1);
    l.push_front(3);
    l.push_front(5);
    l.push_front(2);
    l.push_front(9);

    l.printhead();
    l.print();
    l.insertionSort();

    l.printhead();
    l.print();
}
