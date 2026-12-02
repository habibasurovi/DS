#include<bits/stdc++.h>
using namespace std;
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

string infixtoPostfix(string infix)
{
    stack<char> s;
    string postfix = "" ;

    for( char sym : infix)
    {
        if(isalnum(sym)) //is sym alphanumeric
            postfix +=sym;
        else if(sym == '(')
            s.push(sym);
        else if(sym == ')')
        {
            while(!s.empty() && s.top() != '(')
            {
                postfix+=s.top();
                s.pop();
            }
            s.pop();
        }
        else if(sym == ' ')
            continue;
        else
        {
            while(!s.empty() && priority(s.top())>= priority(sym) && sym != '^' )
            {
                postfix+=s.top();
                s.pop();
            }
            s.push(sym);
        }
    }
    while(!s.empty())
    {
        postfix+=s.top();
        s.pop();
    }
    return postfix;
}

int postfixEvaluation(string postfix)
{
    stack<int> s;
    int res;
    for(char sym : postfix)
    {
        if(isdigit(sym))
        {
            s.push(sym - '0');
        }
        else if(sym == ' ')
            continue;
        else
        {
            int a = s.top();
            s.pop();
            int b = s.top();
            s.pop();
            if(sym == '+')
            {
                res = b + a;
            }
            else if(sym =='-')
                res = b-a;
            else if(sym == '*')
                res = b*a;
            else if(sym == '/')
            {
                res = b/a;
            }
            else if(sym== '^')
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
    string postfix = infixtoPostfix(s);
    cout<<postfix<<endl;
    cout<< postfixEvaluation(postfix);

}
