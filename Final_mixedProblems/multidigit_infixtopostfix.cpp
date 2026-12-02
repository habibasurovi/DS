#include<bits/stdc++.h>
using namespace std;

int priority(char c)
{
    if(c == '^')
        return 100;
    if(c == '*' || c == '/')
        return 40;
    if(c == '+' || c == '-')
        return 20;
    else
        return 0;
}
string infixtopostfix(string infix)
{
    string postfix = "";
    stack<char> s;
    for(int i = 0; i<infix.size(); i++)
    {
        char sym = infix[i];
        if(sym == ' ')
            continue;
        else if(isdigit(sym))
        {
            while(i<infix.size() && isdigit(infix[i]))
            {
                postfix+= infix[i];
                i++;
            }
            postfix += " ";
            i--;
        }
        else if(sym == '(')
        {
            s.push(sym);
        }
        else if(sym == ')')
        {
            while(!s.empty() && s.top() != '(' )
            {
                postfix += s.top();
                s.pop();
                postfix += ' ';
            }
            s.pop();
        }
        else
        {
            while(!s.empty() && priority(s.top())>=priority(sym) && sym != '^' )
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

int evaluation(string postfix)
{
    stack<int> s;
    int a, b,res;

    for(int i = 0; i<postfix.size(); i++)
    {
        if(postfix[i] == ' ')
            continue;
        else if(isdigit(postfix[i]))
        {
            int num = 0;
            while( i<postfix.size() && isdigit(postfix[i]))
            {
                num = num*10 + postfix[i] - '0';
                i++;
            }
            i--;
            s.push(num);
        }
        else
        {

            a = s.top();
            s.pop();
            b = s.top();
            s.pop();
            if(postfix[i] == '+')
                res = b + a;

            else if(postfix[i] == '-')
                res = b - a;
            else if(postfix[i] == '*')
                res = b * a;
            else if(postfix[i] == '/')
                res = b / a;
            else if(postfix[i] == '^')
                res = pow(b,a);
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
    getline(cin,s);
    string postfix = infixtopostfix(s);
    cout<<postfix<<endl;
    cout<<evaluation(postfix);

}
