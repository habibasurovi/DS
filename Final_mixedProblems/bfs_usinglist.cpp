#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> g;
int v, e;
template<typename T>
class List
{
public:
    struct node
    {
        T data;
        node* next;
    };
    node* head = nullptr;
    node* tail = nullptr;
    void pushback(T x)  //insert last
    {
        node* t = new node;
        t->data = x;
        if(head == nullptr)
        {
            head = t;
            tail = t;
            t ->next = nullptr;
            return;
        }
        tail->next = t;
        tail = t;
        t->next = nullptr;

    }
    void pushfront(T x)
    {
        node* t = new node;
        t->data = x;
        if(head == nullptr)
        {
            head = tail = t;
            t->next = nullptr;
            return;
        }
        t->next = head;
        head = t;

    }
    void pop()
    {
        if(head == nullptr)
        {
            cout << "underflow" ;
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

    void display()
    {
        node* p = head;
        while(p != nullptr)
        {
            cout<< p-> data<< " ";
            p = p->next;
        }
        cout<<endl;
    }

    bool empty()
    {
        if(head == nullptr)
            return true;
        return false;
    }

};

void bfs(int src)
{
    List<int> q;
    vector<bool> visited(v+1, false);
    q.pushback(src);
    visited[src] = true;
    while(!q.empty())
    {
        int u = q.front();
        q.pop();

            cout<< u << " ";
            for(int w : g[u])
            {
                if(!visited[w])
                {
                    q.pushback(w);
                    visited[w] = true;
                }

            }

    }
}

int main()
{
    cin>>v>>e;
    g.resize(v+1);
    for(int i = 0; i<e; i++)
    {
        int a, b;
        cin>>a>>b;
        g[a].push_back(b);
        g[b].push_back(a);
    }
    bfs(1);
}
