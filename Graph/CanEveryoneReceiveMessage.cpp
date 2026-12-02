#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> g;
int v, e;

void messageReachability(int x)
{
    stack<int> s;
    vector<bool> visited(v+1, false);
    s.push(x);
    visited[x] = true;

    while(!s.empty())
    {
        int u = s.top();
        s.pop();
        for(int w : g[u])
        {
            if(!visited[w])
            {
                visited[w] = true;
                s.push(w);
            }
        }
    }

    for(int i =1; i<=v; i++)
    {
        if(!visited[i])
        {
            cout<< "Not reachable to all nodes."  <<endl;
            return;
        }
    }
    cout<< "Reachable to all nodes"<<endl;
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
    int x;
    cin>>x;
    messageReachability(x);
}
