#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> G;
int v, e;

int checkComponents()
{
    vector<bool> visited(v, false);

    int comp =0;
    for(int i = 0; i<v; i++)
    {
        if(!visited[i])
        {
            stack<int> s;
            s.push(i);
            comp++;
            while(!s.empty())
            {
                int u = s.top();
                s.pop();
                if(!visited[u])
                {
                    visited[u] = true;
                    for(int w : G[u])
                    {
                        if(!visited[w])
                            s.push(w);
                    }
                }

            }
        }
    }

    return comp;
}

int main()
{
    cin>>v;
    cin>>e;
    G.resize(v);
    for(int i = 0; i<e; i++)
    {
        int u,w;
        cin>>u>>w;
        G[u].push_back(w);
        G[w].push_back(u);
    }
    cout << "Components: " <<checkComponents();
}
