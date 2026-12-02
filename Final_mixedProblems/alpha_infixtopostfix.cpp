#include<bits/stdc++.h>
using namespace std;
int value[26];
int taken[26];
int priority(char c)
{
    if( c == '^')
        return 100;
    if(c == '*' || c == '/')
        return 50;
    if(c == '+' || c == '-')
        return 20;
    else
        return 0;
}
string infix_topostfix(string infix)
{
    stack<char> s;
    string postfix = "";
    for(int i = 0; i<infix.size(); i++)
    {
        if(isalpha(infix[i]))
        {
            postfix += infix[i];
        }
        else if( infix[i] == ' ')
            continue;
        else if(infix[i] == '(')
        {
            s.push(infix[i]);
        }
        else if(infix[i] == ')')
        {
            while(!s.empty() && s.top() != '(')
            {
                postfix+=s.top();
                s.pop();
            }
            s.pop();
        }
        else
        {
            char sym = infix[i];
            while(!s.empty() && priority(s.top())>= priority(sym) && sym != '^')
            {
                postfix += s.top();
                s.pop();
            }
            s.push(sym);
        }
    }
    while(!s.empty())
    {
        postfix += s.top();
        s.pop();
    }
    return postfix;
}

int evaluation(string post)
{
    stack<int> s;
    int res;
    for(char c : post)
    {
        if(isalpha(c))
        {
            s.push(value[c - 'A']);
        }
        else if(c == ' ')
            continue;
        else
        {
            int a, b;
            a = s.top();
            s.pop();
            b =s.top();
            s.pop();

            if(c == '+')
                res = b + a;
            else if(c == '-')
                res = b - a;
            else if(c == '*')
                res = b * a;
            else if(c == '/')
                res = b / a;
            else if(c == '^')
                res = pow(b, a);
            s.push(res);
        }
    }
    res = s.top();
    s.pop();
    return res;
}
int main()
{
    string s;
    getline(cin, s);
    string postfix = infix_topostfix(s);
    cout<<postfix<<endl;
    int x;
    for(int i= 0; i<s.size(); i++)
    {


        if(isalpha(s[i]))
        {
            int index = s[i] - 'A';
            if(!taken[index])
            {
                int x;
                cout << s[i] << " : ";
                cin >> x;
                value[index] = x;
                taken[index] = true;
            }

        }
    }
    cout<< evaluation(postfix);

}
