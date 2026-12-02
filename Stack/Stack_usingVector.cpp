#include<bits/stdc++.h>
using namespace std;

template<typename dataType>
class Stack
{
    vector<dataType> v;
public:
    void push(dataType x)
    {
        v.push_back(x);
    }

    dataType top()
    {
        return v[v.size()-1];
    }

    void pop()
    {
        if(v.empty())
        {
            cout<< "Stack underflow"<<endl;
            return;
        }
        v.pop_back();
    }

    bool empty()
    {
        return v.size() == 0;
    }

    void display()
    {
        for(int i = v.size()-1; i>=0; i--) //LIFO structure
        {
            cout<< v[i] << " ";
        }
        cout<<endl;
    }
};

int main()
{
    Stack<int> s1;
    s1.push(10);
    for(int i = 20; i<=100; i = i + 10)
    {
        s1.push(i);
    }

    Stack<char> s2;
    s2.push('a');
    cout << s1.top()<< endl;
    cout << s2.top()<< endl;
    s1.display();
    s2.pop();
    s2.pop();

}
