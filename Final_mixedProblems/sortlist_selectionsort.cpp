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
    void selectionSort()
    {
        node* p = head;
        node* p1;
        while(p!= nullptr)
        {
            node* minn = p;
            p1 = p->next;
            while(p1 != nullptr)
            {
                if(p1->data < minn-> data)
                {
                    minn = p1;
                }
                p1 = p1 -> next;
            }
            swap(p->data, minn->data);
            p = p->next;
        }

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

    l.push_front(10);
    l.push_front(13);
    l.push_front(5);
    l.push_front(2);
    l.push_front(9);

    l.printhead();
    l.print();
    l.selectionSort();

    l.printhead();
    l.print();
}
